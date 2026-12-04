/* 1408656f0 | Ghidra decompilation */

ulonglong FUN_1408656f0(longlong param_1)

{
  longlong lVar1;
  undefined8 unaff_RBX;
  undefined7 uVar3;
  ulonglong uVar2;
  
  uVar3 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar2 = CONCAT71(uVar3,2);
  if (*(char *)(param_1 + 0x30) == '\x03') {
    lVar1 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
    if ((lVar1 != 0) && (*(int *)(lVar1 + 0x164) != 0)) {
      uVar2 = CONCAT71(uVar3,3);
    }
  }
  return uVar2 & 0xffffffff;
}

