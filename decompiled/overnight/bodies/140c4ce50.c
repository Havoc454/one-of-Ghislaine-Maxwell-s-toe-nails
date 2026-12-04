/* 140c4ce50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140c4ce60(longlong param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 unaff_RBX;
  ulonglong uVar9;
  longlong unaff_GS_OFFSET;
  undefined1 uStack0000000000000000;
  undefined8 uStack_1d0;
  undefined1 *puStack_1c8;
  code *pcStack_1c0;
  code *pcStack_1b8;
  code *pcStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 *puStack_1a0;
  code *pcStack_158;
  code *pcStack_150;
  code *pcStack_148;
  undefined8 *apuStack_140 [10];
  code *pcStack_f0;
  code *pcStack_e8;
  code *pcStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *apuStack_90 [8];
  undefined *puStack_50;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  undefined2 uStack_28;
  undefined6 uStack_26;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  puStack_50 = &UNK_140c4ce77;
  FUN_1452151f0(param_1,0x52,0);
  uVar4 = *(undefined1 *)(param_1 + 0x73a0);
  puStack_50 = &UNK_140c4ce82;
  FUN_143589a40();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    puStack_50 = &UNK_140c4cea3;
    FUN_1455db994();
  }
  lVar6 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  puStack_50 = &UNK_140c4cebb;
  lVar5 = FUN_1453bbad0();
  if ((lVar5 != 0) && ((ushort)(*(short *)(lVar5 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar6 + 0x121a4) = 1;
    _uStack_20 = CONCAT26(0xffff,CONCAT42(0xffffffff,uStack_20));
    _uStack_28 = CONCAT62(uStack_26,0x105);
    puStack_50 = &UNK_140c4cefd;
    FUN_144dbce00(lVar6,1,lVar5);
  }
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar4) & 0xffffffffffffff40;
  puStack_50 = &UNK_140c4cf0a;
  FUN_143561100(CONCAT71((int7)(uVar9 >> 8),(byte)uVar9 >> 6) & 0xffffffff);
  if ((~*(byte *)(param_1 + 0x73a0) & 0x28) == 0) {
    puStack_50 = &UNK_140c4cf1d;
    FUN_143565230(0);
  }
  puStack_50 = &UNK_140c4cf29;
  FUN_145003da0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    puStack_50 = &UNK_140c4cf4a;
    FUN_1455db994();
  }
  puStack_50 = &UNK_140c4cf6f;
  FUN_145003ee0();
  puStack_50 = &UNK_140c4cf74;
  FUN_140a9d0f0();
  puStack_50 = &UNK_140c4cf79;
  FUN_140e12e00();
  puStack_50 = &UNK_140c4cf7e;
  FUN_142623a60();
  puStack_50 = &UNK_140c4cf83;
  cVar1 = FUN_1406b6d50();
  if (cVar1 == '\0') {
    return;
  }
  bVar3 = 0;
  puStack_50 = &UNK_140c4cf90;
  bVar2 = FUN_144fd8550();
  if (cRam0000000149dd8f30 == '\x01') {
    puStack_50 = &UNK_140c4cfa6;
    bVar3 = FUN_1406b6da0();
  }
  if (bVar2 == 1 && bVar3 == 0) {
    puStack_50 = &UNK_140c4cfb2;
    FUN_14326db40();
  }
  if ((bVar2 & bVar3) == 1) {
    puStack_50 = &UNK_140c4cfbf;
    uVar4 = FUN_1406b6d90();
  }
  else {
    uVar4 = 0;
  }
  lVar6 = FUN_144de5b10();
  Import_memcpy_145f40560(0x149dd87e0,lVar6,0x730);
  uStack_d8 = *(undefined8 *)(lVar6 + 0xc0);
  uStack_d0 = *(undefined8 *)(lVar6 + 200);
  uStack_c8 = *(undefined8 *)(lVar6 + 0xd0);
  uStack_c0 = *(undefined8 *)(lVar6 + 0xd8);
  uStack_b8 = *(undefined8 *)(lVar6 + 0xe0);
  uStack_b0 = *(undefined8 *)(lVar6 + 0xe8);
  uStack_a8 = *(undefined8 *)(lVar6 + 0xf0);
  uStack_a0 = *(undefined8 *)(lVar6 + 0xf8);
  uStack_1d0 = FUN_145003f30(0x149dd8090,1);
  if (apuStack_140 != (undefined8 **)0x0) {
    apuStack_140[0] = &uStack_1d0;
  }
  pcStack_f0 = FUN_142015f30;
  pcStack_e8 = FUN_1401167b0;
  pcStack_e0 = NoOp_140004380;
  if (&uStack0000000000000000 != (undefined1 *)0x1a0) {
    puStack_1a0 = apuStack_140[0];
  }
  pcStack_158 = FUN_142015f30;
  pcStack_150 = FUN_1401167b0;
  pcStack_148 = NoOp_140004380;
  if (apuStack_90 != (undefined8 **)0x0) {
    apuStack_90[0] = puStack_1a0;
  }
  pcStack_40 = FUN_142015f30;
  pcStack_38 = FUN_1401167b0;
  pcStack_30 = NoOp_140004380;
  NoOp_140004380();
  if (pcStack_e0 != (code *)0x0) {
    (*pcStack_e0)(apuStack_140);
  }
  FUN_14004c940(&uStack_a8);
  FUN_144fa32f0(0x149dd87e0,&uStack_d8,0);
  if ((cRam0000000149dd8f30 == '\x01') && (cVar1 = FUN_1406b6da0(), cVar1 != '\0')) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    puVar7 = (undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  }
  else {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    puVar7 = (undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  }
  lVar6 = FUN_144e6b090(*puVar7);
  cVar1 = FUN_1406b6d90();
  auStack_1a8[0] = uVar4;
  if (cVar1 != '\0') {
    puStack_1c8 = auStack_1a8;
    pcStack_1c0 = FUN_143375fb0;
    pcStack_1b8 = FUN_1408d04c0;
    puStack_1a0 = (undefined8 *)0x149dd7e20;
    pcStack_1b0 = NoOp_140004380;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uVar8 = FUN_144e6b090(*(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108));
    FUN_14326ddd0(uVar8,&puStack_1c8);
  }
  puVar7 = puRam0000000149dd8f20;
  puStack_1a0 = (undefined8 *)0x149dd7e20;
  auStack_1a8[0] = uVar4;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar8 = *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  if ((byte)(*(char *)(*(longlong *)(lVar6 + 8) + 0x12295) - 3U) < 0xfe) {
    FUN_145378ae0(*puVar7,uVar8,auStack_1a8,&UNK_143375fc0);
    FUN_140056e60(*puVar7,lVar6,0,auStack_1a8,&UNK_143375fc0);
  }
  else {
    FUN_1408cf630(uVar8,auStack_1a8,&UNK_143375fc0);
  }
  FUN_14249d140(1,lVar6,0x14734b8b);
  FUN_143374fd0(lVar6);
  FUN_14249d1b0(lVar6,0x14734b8b);
  (*pcStack_40)(apuStack_90);
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(apuStack_90);
  }
  return;
}

