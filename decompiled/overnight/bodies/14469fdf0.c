/* 14469fdf0 | Ghidra decompilation */

void FUN_14469fdf0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x3c);
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x40);
      if (*(longlong *)(lVar1 + (ulonglong)uVar2 * 8) == param_2) {
        uVar3 = uVar4 - 1;
        uVar4 = uVar2;
        if (uVar3 != uVar2) {
          *(undefined8 *)(lVar1 + (ulonglong)uVar2 * 8) =
               *(undefined8 *)(lVar1 + (ulonglong)uVar3 * 8);
          uVar4 = *(int *)(param_1 + 0x3c) - 1;
        }
        *(uint *)(param_1 + 0x3c) = uVar4;
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < uVar4);
  }
  return;
}

