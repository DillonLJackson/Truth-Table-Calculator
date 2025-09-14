## truth table evaluator in C++

# group info

Group 3 - Dillon Jackson (djackson50@uco.edu)
		- Ann Vo (avo4@uco.edu)

# description

This C++ program evaluates the truth values of various propositional logic expressions using truth tables. It systematically analyzes all possible truth value combinations for given logical statements and determines whether each expression is a tautology, contradiction, or contingency.


---


## features


# four logical expressions analyzed:

- (p + q) * (~p * ~q)
- (p ↔ q) → (~p ↔ ~q)
- (p + q) * [(~p + r) → (p * r)]
- [(p → r) → q] ↔ [p → (q → r)]

# displays:

- Input values (p, q, r where applicable)
- Intermediate steps (e.g., ~p, p + q, p * r, etc.)
- Final result of the expression
- Total number of truth cases
- Final classification: tautology, contradiction, or contingency

# Logical Expressions Explained

Each function (table1, table2, etc.) corresponds to a logical expression:

1. table1: (p + q) * (~p * ~q)

Logical AND between a disjunction and a conjunction of negated variables.
Checks if p and q are mutually exclusive.

2. table2: (p ↔ q) → (~p ↔ ~q)

Tests if the biconditional of p and q implies the biconditional of their negations.
A classical logical equivalence.

3. table3: (p + q) * [(~p + r) → (p * r)]

Involves three variables.
Mixes disjunction, conjunction, negation, and implication.

4. table4: ((p → r) → q) ↔ (p → (q → r))

A more complex nested implication and biconditional expression.
Analyzes logical equivalence of two implication forms.

# How It Works

Uses bitwise operations to loop through all combinations of truth values.
Logical operations implemented using C++ Boolean logic:

! = NOT
&& = AND
|| = OR
== = Biconditional (↔)
!a || b = Implication (a → b)

# How to Compile and Run

- Using Visual Studio on Windows 11

Compile:

g++ p01_group3.cpp -o p01_group3

Run: 

./p01_group3_

# Sample Output (for one expression)

Check truth value for: (p+q)*(~p*~q)

p q  ~p  ~q   p+q   ~p*~q    (p+q)*(~p*~q)
----------------------------------------------------
0 0   1   1    0      1           0
0 1   1   0    1      0           0
1 0   0   1    1      0           0
1 1   0   0    1      0           0
There are 0 truth cases.
(p+q)*(~p*~q) is a contradiction.
