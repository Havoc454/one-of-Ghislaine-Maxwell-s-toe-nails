/* 1423b32f0 | Ghidra decompilation */

void thunk_FUN_1406e9ba0(void)

{
  code *pcVar1;
  
  fflush(0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

