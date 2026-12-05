/* 140b18e00 | Ghidra decompilation */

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

void FUN_140b18e00(void)

{
  short *psVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong lVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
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
  
  lVar2 = _DAT_14a02dfb8;
  uVar3 = DAT_146c69946;
  if (*(char *)(_DAT_14a02dfb8 + 0x7cc) != '\x01') {
    return;
  }
  DAT_146c69946 = 0;
  puStack_40 = &UNK_140b18e34;
  JumpTo_1422d3810_143e81630();
  puStack_40 = &UNK_140b18e3c;
  FUN_140674b20(lVar2);
  DAT_146c69946 = uVar3;
  if (((int)(((uint)uRam00000001499759ea - (uint)uRam00000001499759e8) + (uint)uRam00000001499759ee)
       % (int)(uint)uRam00000001499759ee != 0) &&
     (uVar7 = (ulonglong)uRam00000001499759e8, uRam00000001499759e8 != uRam00000001499759ec)) {
    do {
      uVar7 = lRam00000001499759d8 + 0xf + uVar7 * 0xa8;
      puStack_40 = &UNK_140b18ed0;
      (**(code **)(uVar7 + 0x81))(uVar7 & 0xfffffffffffffff0);
      uVar6 = (uint)uRam00000001499759e8;
      do {
        uVar5 = (ushort)uVar6;
        uVar7 = (ulonglong)(uVar6 + 1) % (ulonglong)uRam00000001499759ee;
        LOCK();
        if (uVar5 == uRam00000001499759e8) {
          uRam00000001499759e8 = (ushort)uVar7;
        }
        else {
          uVar6 = (uint)uRam00000001499759e8;
        }
        UNLOCK();
      } while (uVar5 != (ushort)uVar6);
    } while (uRam00000001499759ec != (ushort)uVar7);
  }
  *(undefined1 *)(lVar2 + 0x7cc) = 0;
  puStack_40 = &UNK_140b18e77;
  FUN_145098920();
  lVar4 = _DAT_1498f6a00;
  lVar2 = *(longlong *)
           (*(longlong *)(_DAT_1498f6a00 + 0x40) + (ulonglong)*(uint *)(_DAT_1498f6a00 + 0x828) * 8)
  ;
  if ((*(char *)(lVar2 + 0xe0) == '\0') || ((*(byte *)(lVar2 + 0xf6) & 1) != 0)) {
    uStack_30 = *(undefined8 *)(_DAT_1498f6a00 + 0xb8);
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
    alStack_ab0[0] = lVar2;
  }
  else {
    LOCK();
    psVar1 = (short *)(lVar2 + 0x70);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    uStack_30 = *(undefined8 *)(lVar4 + 0xb8);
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
    FUN_14509b890(lVar4,lVar2,&uStack_ac0);
  }
  FUN_1400560b0(&uStack_ac0,0,7,4);
  FUN_144e547d0(&uStack_ac0);
  return;
}

