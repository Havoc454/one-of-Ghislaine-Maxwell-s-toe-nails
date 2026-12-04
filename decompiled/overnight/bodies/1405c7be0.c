/* 1405c7be0 | Ghidra decompilation */

ulonglong FUN_1405c7be0(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong unaff_RBX;
  undefined7 uVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  lVar3 = FUN_1450e1520();
  lVar4 = FUN_1450ab0f0(uVar1);
  if ((lVar4 != 0 && lVar3 != 0) && (*(longlong *)(lVar4 + 0x18) != 0)) {
    lVar4 = FUN_144fa1860(uVar1);
    uVar5 = (undefined7)(unaff_RBX >> 8);
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0xe66) & 0x40) != 0)) {
      unaff_RBX = CONCAT71(uVar5,3);
      goto code_r0x0001405c7c51;
    }
    cVar2 = FUN_1405c7c60(lVar3,1);
    unaff_RBX = CONCAT71(uVar5,3);
    if (cVar2 != '\0') goto code_r0x0001405c7c51;
    cVar2 = FUN_144da28f0(uVar1);
    if (cVar2 != '\0') goto code_r0x0001405c7c51;
  }
  unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),1);
code_r0x0001405c7c51:
  return unaff_RBX & 0xffffffff;
}

