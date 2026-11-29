#include "duckdb/parser/peg/transformer/peg_transformer.hpp"
#include "duckdb/parser/statement/compact_statement.hpp"
#include "duckdb/parser/tableref/basetableref.hpp"

namespace duckdb {

unique_ptr<SQLStatement> PEGTransformerFactory::TransformCompactStatement(PEGTransformer &transformer,
                                                                          unique_ptr<BaseTableRef> base_table_name,
                                                                          const optional<bool> &compact_final) {
	auto &table = base_table_name->GetQualifiedName();
	if (table.Path().size() > 3) {
		throw ParserException("COMPACT expects a table name of at most three parts, got \"%s\"", table.ToString());
	}
	return make_uniq<CompactStatement>(table, compact_final.has_value());
}

bool PEGTransformerFactory::TransformCompactFinal(PEGTransformer &transformer) {
	return true;
}

} // namespace duckdb
