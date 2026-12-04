/* 140769610 | Ghidra decompilation */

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

void FUN_140769610(void)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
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
  undefined1 auStack_238 [512];
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 uStack_28;
  
  lVar5 = _DAT_1499a9f80;
  *(undefined8 *)(_DAT_1499a9f80 + 0x968) = 0x500000005;
  puStack_30 = &UNK_14076963e;
  FUN_1451ee600();
  iVar3 = *(int *)(lVar5 + 0x968);
  LOCK();
  piVar2 = (int *)(lVar5 + 0x9a0 + (longlong)iVar3 * 0x10);
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  lVar4 = *(longlong *)
           (*(longlong *)(lVar5 + 0x40) +
           (ulonglong)*(uint *)(lVar5 + 0x970 + (longlong)iVar3 * 4) * 8);
  if ((*(char *)(lVar4 + 0xe0) == '\0') || ((*(byte *)(lVar4 + 0xf6) & 1) != 0)) {
    puStack_30 = *(undefined **)(lVar5 + 0xb8);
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
    alStack_ab0[0] = lVar4;
  }
  else {
    LOCK();
    psVar1 = (short *)(lVar4 + 0x70);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    puStack_30 = *(undefined **)(lVar5 + 0xb8);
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
    FUN_14509b890(lVar5,lVar4,&uStack_ac0);
  }
  FUN_1400560b0(&uStack_ac0,0,7,4);
  FUN_144e547d0(&uStack_ac0);
  return;
}

