#include "duckdb/parser/peg/transformer/peg_transformer.hpp"
#include "duckdb/parser/statement/create_user_statement.hpp"

namespace duckdb {

unique_ptr<SQLStatement>
PEGTransformerFactory::TransformCreateUserStatement(PEGTransformer &transformer, const Identifier &col_id,
                                                    const optional<string> &create_user_password) {
	bool has_password = create_user_password.has_value();
	return make_uniq<CreateUserStatement>(col_id.GetIdentifierName(), has_password,
	                                      has_password ? *create_user_password : string());
}

string PEGTransformerFactory::TransformCreateUserPassword(PEGTransformer &transformer, const string &string_literal) {
	return string_literal;
}

} // namespace duckdb
