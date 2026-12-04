/* 14501cda0 | Ghidra decompilation */

ulonglong thunk_FUN_14501d240(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  undefined7 uVar4;
  ulonglong uVar3;
  
  uVar4 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar3 = CONCAT71(uVar4,2);
  if (*(char *)(param_1 + 0x30) == '\x02') {
    uVar1 = *(undefined4 *)(param_1 + 0x9c);
    lVar2 = FUN_144db6340(uVar1);
    if ((*(byte *)(lVar2 + 0x6b2) & 1) == 0) goto code_r0x00014501d275;
    lVar2 = FUN_14501d0a0(uVar1);
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x6d4) == '\0')) {
      uVar3 = CONCAT71(uVar4,1);
      goto code_r0x00014501d275;
    }
  }
  else if (((*(char *)(param_1 + 0x30) != '\x04') ||
           (lVar2 = FUN_140233a50(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x60)), lVar2 == 0
           )) || (*(int *)(lVar2 + 0x1bc) == 0)) goto code_r0x00014501d275;
  uVar3 = CONCAT71(uVar4,3);
code_r0x00014501d275:
  return uVar3 & 0xffffffff;
}

