#include "duckdb/parser/peg/transformer/peg_transformer.hpp"
#include "duckdb/parser/statement/compact_statement.hpp"

namespace duckdb {

unique_ptr<SQLStatement> PEGTransformerFactory::TransformCompactStatement(PEGTransformer &transformer,
                                                                          const QualifiedName &qualified_name,
                                                                          const optional<bool> &compact_final) {
	return make_uniq<CompactStatement>(qualified_name, compact_final.has_value());
}

bool PEGTransformerFactory::TransformCompactFinal(PEGTransformer &transformer) {
	return true;
}

} // namespace duckdb
