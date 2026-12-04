/* 143d4c8c0 | Ghidra decompilation */

void FUN_143d4c8c0(uint *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (param_1 != (uint *)0x0) {
    param_1[0] = 0x18;
    param_1[1] = 0;
    uVar1 = *(uint *)(param_2 + 4);
    if ((ulonglong)uVar1 != 0) {
      if (0x18 < uVar1) {
        *param_1 = uVar1;
      }
      lVar2 = 0;
      do {
        *(undefined4 *)((longlong)param_1 + lVar2 + 8) = *(undefined4 *)(param_2 + 8 + lVar2);
        lVar2 = lVar2 + 4;
      } while ((ulonglong)uVar1 * 4 != lVar2);
      param_1[1] = uVar1;
    }
    param_1[0x1a] = *(uint *)(param_2 + 0x68);
  }
  return;
}

