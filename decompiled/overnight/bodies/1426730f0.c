/* 1426730f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1426730f0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (*(char *)(param_2 + 100) == '\0') {
    if (((*(char *)(param_2 + 8) == '\x1d') && (*(char *)(param_2 + 0x69) == '\x01')) &&
       (uVar1 = *(uint *)(param_2 + 0x164), uVar1 != 0x1ffff)) {
      uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if ((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
          ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
        iVar3 = *(int *)(param_2 + 0x168);
        cVar4 = FUN_1450c10f0(*_DAT_14abbe8c8 +
                              (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]),param_1);
        if ((iVar3 != -1) && (cVar4 != '\0')) goto code_r0x000141f95dc4;
      }
    }
    uStack_28 = *(undefined8 *)(param_2 + 0x40);
    uStack_20 = *(undefined8 *)(param_2 + 0x48);
    uVar5 = FUN_140f96a30(&uStack_28,param_1);
  }
  else {
code_r0x000141f95dc4:
    uVar5 = 0;
  }
  return uVar5;
}

