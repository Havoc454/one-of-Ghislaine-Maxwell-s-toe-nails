/* 1403dc260 | Ghidra decompilation */

void thunk_FUN_1403dc270(undefined8 param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  undefined1 uStack_15;
  undefined1 auStack_14 [4];
  
  if (param_2 == 0) {
    return;
  }
  FUN_1450a3b20(param_1,0xf03e8f9f,&uStack_15);
  if (*(int *)(param_3 + 0x149c) != 0) {
    if (*(int *)(param_3 + 0x149c) - 1U < 4) goto code_r0x0001403dc29f;
    FUN_144e2d5a0(param_3 + 0x1490,*(ulonglong *)(param_3 + 8) & 0xfffffffffffffff0,auStack_14,0,0);
    cVar1 = FUN_140a422f0();
    if (cVar1 != '\0') goto code_r0x0001403dc29f;
  }
  uStack_15 = 0;
code_r0x0001403dc29f:
  FUN_1452bfb50(param_2,&uStack_15);
  return;
}

