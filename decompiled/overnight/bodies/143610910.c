/* 143610910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143610910(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  byte bVar11;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  if (param_1 == 0) {
    return;
  }
  lVar10 = *(longlong *)(param_1 + 0xd0);
  if (((lVar10 == 0) &&
      ((*(longlong *)(param_1 + 0x10) == 0 ||
       (lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10), lVar10 == 0)))) ||
     (*(char *)(lVar10 + 0x30) != '\x03')) {
    lVar10 = 0;
  }
  lVar10 = FUN_1452c44c0(lVar10);
  iVar8 = _DAT_14abbef40;
  if (lVar10 != 0) {
    lVar7 = *(longlong *)(param_1 + 8);
    iVar1 = *(int *)(lVar7 + 0x60);
    iVar2 = *(int *)(lVar7 + 0x24);
    iVar3 = *(int *)(lVar7 + 0x28);
    iVar4 = *(int *)(lVar7 + 0x3c);
    iVar5 = *(int *)(lVar7 + 0x40);
    iVar6 = *(int *)(lVar7 + 100);
    bVar11 = *(byte *)(lVar7 + 0x18) ^ 1;
    uVar9 = FUN_145a596f0(lVar10);
    if ((uVar9 != 1 & bVar11) == 0) {
      uRam0000000146df5b88 =
           (uRam0000000146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (uRam0000000146df5b88 >> 0x20);
      iStack_44 = iVar2 + iVar8 +
                  (int)((float)(iVar3 - iVar2) * 3.0517578e-05 *
                       (float)((uint)uRam0000000146df5b88 & 0x7fff));
      FUN_1404b8950(lVar10,0xe6e22e54,&iStack_44,0x8000);
    }
    if ((2 < uVar9 - 3 & bVar11) == 0) {
      uRam0000000146df5b88 =
           (uRam0000000146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (uRam0000000146df5b88 >> 0x20);
      iStack_48 = iVar4 + iVar8 +
                  (int)((float)(iVar5 - iVar4) * 3.0517578e-05 *
                       (float)((uint)uRam0000000146df5b88 & 0x7fff));
      FUN_1404b8950(lVar10,0x288ba91e,&iStack_48,0x8000);
    }
    if (((uVar9 & 0xfffffffe) != 6 & bVar11) == 0) {
      uRam0000000146df5b88 =
           (uRam0000000146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (uRam0000000146df5b88 >> 0x20);
      iStack_4c = iVar8 + iVar1 +
                  (int)((float)(iVar6 - iVar1) * 3.0517578e-05 *
                       (float)((uint)uRam0000000146df5b88 & 0x7fff));
      FUN_1404b8950(lVar10,0x53d15d25,&iStack_4c,0x8000);
    }
  }
  return;
}

