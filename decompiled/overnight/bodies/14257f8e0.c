/* 14257f8e0 | Ghidra decompilation */

void FUN_14257f8e0(longlong param_1,longlong param_2,uint param_3)

{
  ulonglong uVar1;
  
  if (0 < (int)param_3) {
    uVar1 = 0;
    do {
      *(uint *)(param_1 + uVar1 * 4) = (uint)*(ushort *)(param_2 + uVar1 * 2);
      uVar1 = uVar1 + 1;
    } while (param_3 != uVar1);
  }
  return;
}

