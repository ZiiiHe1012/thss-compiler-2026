parser grammar SysYParser;
options { tokenVocab=SysYLexer; }

compUnit : (decl | funcDef)+ EOF;
decl     : CONST? INT varDef (COMMA varDef)* SEMICOLON;
varDef   : IDENT (L_BRACKT expr R_BRACKT)* (ASSIGN initVal)?;
initVal  : expr | L_BRACE (initVal (COMMA initVal)*)? R_BRACE;

funcDef : (INT | VOID) IDENT L_PAREN (param (COMMA param)*)? R_PAREN block;
param   : INT IDENT (L_BRACKT R_BRACKT (L_BRACKT expr R_BRACKT)*)?;
block   : L_BRACE (decl | stmt)* R_BRACE;
stmt    : lVal ASSIGN expr SEMICOLON
        | expr? SEMICOLON
        | block
        | IF L_PAREN expr R_PAREN stmt (ELSE stmt)?
        | WHILE L_PAREN expr R_PAREN stmt
        | (BREAK | CONTINUE) SEMICOLON
        | RETURN expr? SEMICOLON
        ;

expr   : land (OR land)*;
land   : eq (AND eq)*;
eq     : rel ((EQ | NEQ) rel)*;
rel    : add ((LT | GT | LE | GE) add)*;
add    : mul ((PLUS | MINUS) mul)*;
mul    : unary ((MUL | DIV | MOD) unary)*;
unary  : L_PAREN expr R_PAREN
       | INTEGER_CONST
       | lVal
       | IDENT L_PAREN (STRING (COMMA expr)* | expr (COMMA expr)*)? R_PAREN
       | (PLUS | MINUS | NOT) unary
       ;
lVal   : IDENT (L_BRACKT expr R_BRACKT)*;
