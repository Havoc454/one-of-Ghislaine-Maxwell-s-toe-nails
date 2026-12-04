/* 1402b5760 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001402b57bb) */
/* WARNING: Removing unreachable block (ram,0x00014509b8a4) */
/* WARNING: Removing unreachable block (ram,0x00014509b8b0) */
/* WARNING: Removing unreachable block (ram,0x00014509b8ba) */
/* WARNING: Removing unreachable block (ram,0x00014509b8d0) */
/* WARNING: Removing unreachable block (ram,0x00014509b928) */
/* WARNING: Removing unreachable block (ram,0x00014509b931) */
/* WARNING: Removing unreachable block (ram,0x00014509b95a) */
/* WARNING: Removing unreachable block (ram,0x00014509b8dc) */
/* WARNING: Removing unreachable block (ram,0x00014509b8f9) */
/* WARNING: Removing unreachable block (ram,0x00014509b969) */
/* WARNING: Removing unreachable block (ram,0x00014509b96e) */
/* WARNING: Removing unreachable block (ram,0x00014509b98a) */
/* WARNING: Removing unreachable block (ram,0x00014509b98e) */
/* WARNING: Removing unreachable block (ram,0x00014509b8ff) */
/* WARNING: Removing unreachable block (ram,0x000144e53a10) */
/* WARNING: Removing unreachable block (ram,0x000144e53a33) */
/* WARNING: Removing unreachable block (ram,0x000144e53a68) */
/* WARNING: Removing unreachable block (ram,0x000144e53abe) */
/* WARNING: Removing unreachable block (ram,0x000144e53a7b) */
/* WARNING: Removing unreachable block (ram,0x000144e53a87) */
/* WARNING: Removing unreachable block (ram,0x000144e53a89) */
/* WARNING: Removing unreachable block (ram,0x000144e53aa2) */
/* WARNING: Removing unreachable block (ram,0x000144e53ab4) */
/* WARNING: Removing unreachable block (ram,0x000144e53abc) */
/* WARNING: Removing unreachable block (ram,0x000144e53a60) */
/* WARNING: Removing unreachable block (ram,0x000144e53a42) */
/* WARNING: Removing unreachable block (ram,0x0001402b57d7) */
/* WARNING: Removing unreachable block (ram,0x0001402b5967) */
/* WARNING: Removing unreachable block (ram,0x0001402b5976) */
/* WARNING: Removing unreachable block (ram,0x0001402b5979) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a55) */
/* WARNING: Removing unreachable block (ram,0x0001402b5984) */
/* WARNING: Removing unreachable block (ram,0x0001402b599a) */
/* WARNING: Removing unreachable block (ram,0x0001402b599e) */
/* WARNING: Removing unreachable block (ram,0x0001402b59b1) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a5e) */
/* WARNING: Removing unreachable block (ram,0x0001402b59cd) */
/* WARNING: Removing unreachable block (ram,0x0001402b57e9) */
/* WARNING: Removing unreachable block (ram,0x0001402b57ed) */
/* WARNING: Removing unreachable block (ram,0x0001402b59de) */
/* WARNING: Removing unreachable block (ram,0x0001402b59ea) */
/* WARNING: Removing unreachable block (ram,0x0001402b59ed) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a68) */
/* WARNING: Removing unreachable block (ram,0x0001402b59f4) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a09) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a0d) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a1f) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a71) */
/* WARNING: Removing unreachable block (ram,0x0001402b5a3d) */
/* WARNING: Removing unreachable block (ram,0x0001402b580b) */
/* WARNING: Removing unreachable block (ram,0x0001402b5812) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402b5760(void)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  undefined8 uStack_ac0;
  longlong *plStack_ab8;
  longlong alStack_ab0 [120];
  undefined8 uStack_6f0;
  undefined1 *puStack_6e8;
  undefined1 auStack_6e0 [120];
  undefined8 uStack_668;
  undefined1 *puStack_660;
  undefined1 auStack_658 [512];
  undefined8 uStack_458;
  undefined1 *puStack_450;
  undefined1 auStack_448 [512];
  undefined8 uStack_248;
  undefined1 *puStack_240;
  undefined1 auStack_238 [504];
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  
  plVar4 = *(longlong **)(_DAT_1499aad40 + 0x468);
  lVar6 = plVar4[3];
  uVar3 = *(uint *)(lVar6 + 8);
  if (((int)uVar3 < 0) || ((*(byte *)(lVar6 + 4) & 1) == 0)) {
    return;
  }
  if (-1 < *(char *)(lVar6 + 0x10)) {
    puStack_40 = &UNK_145180d28;
    FUN_1402b5780(*plVar4,(ulonglong)uVar3,0);
    lVar6 = (ulonglong)(uint)(int)*(char *)(lVar6 + 0x10) * 0x10;
    if (*(int *)(plVar4[5] + lVar6) == 0) {
      return;
    }
    piVar7 = (int *)(plVar4[5] + lVar6);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -0x80000000;
    UNLOCK();
    if (iVar2 != 0) {
      puStack_40 = &UNK_145180d63;
      FUN_1401784d0(*(undefined8 *)(piVar7 + 2));
    }
    *piVar7 = 0;
    return;
  }
  lVar5 = *plVar4;
  lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x40) + (ulonglong)uVar3 * 8);
  if ((*(char *)(lVar6 + 0xe0) == '\0') || ((*(byte *)(lVar6 + 0xf6) & 1) != 0)) {
    uStack_30 = *(undefined8 *)(lVar5 + 0xb8);
    plStack_ab8 = alStack_ab0;
    puStack_6e8 = auStack_6e0;
    puStack_660 = auStack_658;
    puStack_450 = auStack_448;
    uStack_ac0 = 0x100000078;
    uStack_6f0 = 0x100000078;
    uStack_668 = 0x40;
    puStack_240 = auStack_238;
    uStack_458 = 0x40;
    uStack_248 = 0x40;
    uStack_38 = 0;
    uStack_28 = 0;
    auStack_6e0[0] = 2;
    alStack_ab0[0] = lVar6;
  }
  else {
    LOCK();
    psVar1 = (short *)(lVar6 + 0x70);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    uStack_30 = *(undefined8 *)(lVar5 + 0xb8);
    plStack_ab8 = alStack_ab0;
    puStack_6e8 = auStack_6e0;
    puStack_660 = auStack_658;
    uStack_ac0 = 0x78;
    uStack_6f0 = 0x78;
    puStack_450 = auStack_448;
    uStack_668 = 0x40;
    puStack_240 = auStack_238;
    uStack_458 = 0x40;
    uStack_248 = 0x40;
    uStack_38 = 0;
    uStack_28 = 0;
    FUN_14509b890(lVar5,lVar6,&uStack_ac0);
  }
  FUN_1400560b0(&uStack_ac0,0,7,4);
  FUN_144e547d0(&uStack_ac0);
  return;
}

