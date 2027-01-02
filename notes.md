# LLD Notes

## Lesson 1: Encapsulation
- If data is public, any code can change it to anything and break the rules.
- So keep the data private. Outside code can no longer change balance directly.
  It has to call deposit or withdraw, and they check the rule first.
- This is called **encapsulation**: keep the data private, and let it change only
  through functions that protect the rule.
- The rule itself is called an **invariant**.
  Example: a bank balance must never go below 0.

### Practice: Min Stack
- Keep a second stack that remembers the smallest element at every step.
- Invariant: the top of the second stack is always the smallest element in the main stack.
- Push to both and pop from both together, so old values never stay behind.
- Both stacks are private, so outside code can't change one without the other.
