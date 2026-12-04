/* 14045f550 | Ghidra decompilation */

ulonglong thunk_FUN_14045f560(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  undefined8 unaff_RDI;
  undefined7 uVar4;
  ulonglong uVar3;
  undefined *apuStack_60 [4];
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  undefined1 auStack_28 [16];
  
  uVar4 = (undefined7)((ulonglong)unaff_RDI >> 8);
  if ((*(byte *)(param_1 + 0x30) & 0xfe) == 2) {
    uVar3 = CONCAT71(uVar4,1);
    goto code_r0x00014045f623;
  }
  auStack_28 = ZEXT816(0);
  if (*(byte *)(param_1 + 0x30) == 4) {
    uVar3 = CONCAT71(uVar4,2);
    bVar1 = *(byte *)(*(longlong *)(param_1 + 0x20) + 0x84);
    if ((bVar1 & 0x27) != 0x22 && (bVar1 & 7) != 1) goto code_r0x00014045f623;
    apuStack_60[0] = &UNK_14045f5c5;
    lVar2 = FUN_144e4c850(*(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x58));
    if (((lVar2 == 0) || (*(longlong *)(lVar2 + 0x10) == 0)) ||
       ((*(uint *)(param_1 + 0xb4) & 0x3e) == 6)) goto code_r0x00014045f623;
  }
  puStack_40 = &UNK_14045f5ed;
  lVar2 = FUN_145647140();
  puStack_30 = auStack_28 + -lVar2 + -0x10;
  uStack_38 = 1;
  *(undefined **)((longlong)apuStack_60 + -lVar2) = &UNK_14045f617;
  lVar2 = FUN_1454a3470(param_1,auStack_28,&uStack_38,0);
  uVar3 = (ulonglong)(byte)((*(int *)(lVar2 + 4) == 0) + 1);
code_r0x00014045f623:
  return uVar3 & 0xffffffff;
}

