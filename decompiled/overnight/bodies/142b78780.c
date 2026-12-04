/* 142b78780 | Ghidra decompilation */

void FUN_142b78780(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x18);
  uVar1 = *(uint *)(param_2 + 0x14);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + 0x20 + lVar3));
      lVar3 = lVar3 + 0x28;
    } while ((ulonglong)uVar1 * 0x28 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

