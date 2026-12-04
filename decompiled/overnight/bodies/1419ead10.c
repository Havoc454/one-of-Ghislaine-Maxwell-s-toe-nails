/* 1419ead10 | Ghidra decompilation */

void FUN_1419ead10(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((param_2 == 0) || (lVar2 = *(longlong *)(param_2 + 0x28), lVar2 == 0)) {
    return;
  }
  uVar1 = *(uint *)(lVar2 + 0x854);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = *(longlong *)(lVar2 + 0x858);
    lVar4 = 0;
    do {
      FUN_1419ead90(*(undefined8 *)(lVar3 + lVar4),param_1);
      *(byte *)(lVar2 + 0xb15) = *(byte *)(lVar2 + 0xb15) | 0x10;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  return;
}

