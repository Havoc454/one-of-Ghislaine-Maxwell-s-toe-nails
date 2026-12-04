/* 1403e2280 | Ghidra decompilation */

void FUN_1403e2280(undefined8 param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  undefined1 auStack_18 [16];
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x149c) == 0) {
code_r0x0001403e22a4:
    auStack_18._8_4_ = 0xc0490fdb;
    auStack_18._0_8_ = 0xc0490fdbc0490fdb;
    auStack_18._12_4_ = 0xc0490fdb;
  }
  else {
    if (3 < *(int *)(param_3 + 0x149c) - 1U) {
      FUN_144e2d5a0(param_3 + 0x1490,*(ulonglong *)(param_3 + 8) & 0xfffffffffffffff0,auStack_18,0,0
                   );
      cVar1 = FUN_140a422f0();
      if (cVar1 == '\0') goto code_r0x0001403e22a4;
    }
    auStack_18 = ZEXT816(0);
  }
  FUN_1452bd3a0(param_2);
  return;
}

