/* 1443053c0 | Ghidra decompilation */

undefined8 FUN_1443053c0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *param_1;
  uVar2 = *(uint *)(lVar3 + 0x44);
  lVar1 = (ulonglong)uVar2 * 4;
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar3 + 0x48 + lVar4) == *(int *)(param_2 + 0x14)) {
        return 0;
      }
      lVar4 = lVar4 + 4;
    } while (lVar1 != lVar4);
  }
  if (uVar2 != *(uint *)(lVar3 + 0x40)) {
    *(uint *)(lVar3 + 0x44) = uVar2 + 1;
    *(undefined4 *)(lVar3 + 0x48 + lVar1) = *(undefined4 *)(param_2 + 0x14);
  }
  return 0;
}

