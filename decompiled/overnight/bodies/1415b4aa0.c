/* 1415b4aa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1415b4ab0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  short sVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 *puVar15;
  short sVar16;
  short sVar17;
  longlong unaff_GS_OFFSET;
  bool bVar18;
  bool bVar19;
  undefined4 in_stack_ffffffffffffff38;
  undefined2 uVar20;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined8 uStack_a0;
  undefined4 uStack_68;
  undefined4 uStack_54;
  longlong lStack_50;
  undefined4 uStack_48;
  undefined2 uStack_44;
  
  uVar20 = (undefined2)((uint)in_stack_ffffffffffffff38 >> 0x10);
  uStack_54 = FUN_1400c4de0(0);
  FUN_140369a80(param_1,1,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  FUN_140369a50(*plVar1,0x3e);
  FUN_145003f00();
  lStack_50 = param_1 + 0x780;
  FUN_145003ee0();
  FUN_14202d630();
  FUN_1454edd40();
  FUN_145004200(0);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x3f);
  FUN_14358df90();
  FUN_143566be0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x40);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1400095a0(0);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  FUN_1426226f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x41);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x42);
  FUN_142624330();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x43);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  FUN_1435d4c60();
  FUN_1433a2280();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x44);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  JumpTo_140755130_1426245e0();
  FUN_142624230();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  FUN_1405736a0();
  FUN_14359b4a0();
  FUN_14359bc80();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x45);
  FUN_144fc6c00();
  FUN_1450cc340(0x3f800000);
  JumpTo_1453393b0_145338c90();
  bVar18 = *(longlong *)(_DAT_148fdc570 + 0x248) != 0;
  bVar19 = *(int *)(_DAT_148fdc570 + 8) != 0;
  cVar7 = FUN_1407cad20();
  if (cVar7 == '\0') {
    bVar8 = 0;
  }
  else {
    bVar8 = FUN_1432951f0();
  }
  bVar10 = 0;
  bVar9 = FUN_144fd8550(0);
  if (cRam0000000149dd8f30 == '\x01') {
    bVar10 = FUN_1406b6da0();
  }
  bVar11 = FUN_1406b6d50();
  if (((bVar9 & ~bVar10 & bVar11) == 0) && (bVar18 && bVar19)) {
    FUN_14326db40();
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (bVar11 == 0 && (bVar18 && bVar19)) {
    FUN_143375c50(0);
  }
  if (((bVar18 && bVar19) & bVar8) == 1) {
    FUN_140fe46e0();
    bVar8 = 0;
  }
  else {
    bVar8 = bVar8 ^ 1 | (bVar18 && bVar19);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  if (bVar8 != 0) {
    FUN_143375fd0();
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x46);
  FUN_141f90db0();
  FUN_1435d6320(1);
  cVar7 = FUN_1450cde00();
  if (cVar7 == '\0') {
    cVar7 = FUN_1453c8ec0();
    if (cVar7 != '\0') goto code_r0x0001415b4f24;
  }
  else {
code_r0x0001415b4f24:
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x973) = 0;
      if (cVar7 == '\0') {
        FUN_1455db994();
      }
    }
    else {
      *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x973) = 0;
    }
    plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined4 *)(*plVar2 + 0x974) = 0;
    FUN_1411018c0();
    if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *plVar1;
    lVar13 = FUN_1450cc3e0(1);
    lVar13 = *(longlong *)(lVar13 + 0x28);
    if ((lVar13 != 0) &&
       (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8)
       ) {
      uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
      uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
      *(undefined1 *)(lVar14 + 0x121a4) = 1;
      uVar12 = CONCAT22(uVar20,0x103);
      FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
      uVar20 = (undefined2)((uint)uVar12 >> 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *(longlong *)(lRam0000000148d422d8 + 0x28);
    if ((lVar14 != 0) &&
       (lVar13 = *(longlong *)(lVar14 + 8),
       (ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
      uStack_a4 = *(undefined2 *)(lVar14 + 0x16);
      lVar3 = *plVar1;
      uStack_a8 = *(undefined4 *)(lVar14 + 0x12);
      *(undefined1 *)(lVar3 + 0x121a4) = 1;
      uVar12 = CONCAT22(uVar20,0x103);
      FUN_144dbce00(lVar3,0,lVar13,&uStack_a8,uVar12);
      uVar20 = (undefined2)((uint)uVar12 >> 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *plVar1;
    lVar13 = FUN_1450ccaf0();
    lVar13 = *(longlong *)(lVar13 + 0x28);
    if ((lVar13 != 0) &&
       (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8)
       ) {
      uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
      uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
      *(undefined1 *)(lVar14 + 0x121a4) = 1;
      uVar12 = CONCAT22(uVar20,0x103);
      FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
      uVar20 = (undefined2)((uint)uVar12 >> 0x10);
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1450ccb70();
  FUN_14200a0d0();
  FUN_14200a2e0();
  FUN_1401d9c50();
  FUN_1401d9cf0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = ReadGlobalU64_147665bc0_144e6b070();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x1c);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x18);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if ((lRam0000000148fdc518 != 0) &&
     (lVar14 = *(longlong *)(lRam0000000148fdc518 + 8),
     (ushort)(*(short *)(lVar14 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_a4 = *(undefined2 *)(lRam0000000148fdc518 + 0x1c);
    lVar13 = *plVar1;
    uStack_a8 = *(undefined4 *)(lRam0000000148fdc518 + 0x18);
    *(undefined1 *)(lVar13 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar13,0,lVar14,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = ReadGlobalU64_147665cd0_145098370();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x1c);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x18);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *(longlong *)(*(longlong *)(lRam0000000148d7a998 + 8) + 0x28);
  if ((lVar14 != 0) &&
     (lVar13 = *(longlong *)(lVar14 + 8), (ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)
     ) {
    uStack_a4 = *(undefined2 *)(lVar14 + 0x16);
    lVar3 = *plVar1;
    uStack_a8 = *(undefined4 *)(lVar14 + 0x12);
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar3,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if ((lRam0000000149188b60 != 0) &&
     (lVar14 = *(longlong *)(lRam0000000149188b60 + 8),
     (ushort)(*(short *)(lVar14 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_a4 = *(undefined2 *)(lRam0000000149188b60 + 0x1c);
    lVar13 = *plVar1;
    uStack_a8 = *(undefined4 *)(lRam0000000149188b60 + 0x18);
    *(undefined1 *)(lVar13 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar13,0,lVar14,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_14327beb0();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_14327bec0();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_14327bea0();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  FUN_140cfaf50();
  FUN_140cfb0c0();
  cVar7 = FUN_1401acb10();
  if (cVar7 != '\0') {
    FUN_143298510(&uStack_a8,lStack_50);
    FUN_1425e7060();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    FUN_14202e7d0(*plVar1,0);
    FUN_1425e83d0();
    FUN_1425eb040();
    FUN_1432985b0(CONCAT26(uStack_a2,CONCAT24(uStack_a4,uStack_a8)));
  }
  FUN_1420300a0();
  JumpTo_1411023a0_141102390();
  FUN_143589e60();
  FUN_1435d93d0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_14327be60();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1710(1);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d16f0(1);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d17d0(1);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  FUN_140ad53a0();
  FUN_1435717f0();
  FUN_14358f5a0(0);
  FUN_143598ef0();
  FUN_1435744e0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_143583ee0();
  FUN_143571820();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,4);
  FUN_1435cc350(0,0);
  FUN_1435cc350(2,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_140d26250(_DAT_148fdc570);
  FUN_143284a00(_DAT_148fdc570);
  JumpTo_1416c8260_1416c8250();
  if (bVar18 && bVar19) {
    FUN_141073360();
  }
  FUN_1435d89f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  FUN_1435d9a60();
  FUN_1435d8710(0);
  if ((cRam0000000148d59c29 == '\x01') && ((bRam0000000148d7aae0 & 1) != 0)) {
    FUN_1435d8710(1);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (bVar18 && bVar19) {
    FUN_140f66a80();
  }
  FUN_1435764f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x47);
  FUN_140a52d90();
  FUN_14027f8b0();
  FUN_14202ecf0();
  FUN_14202f8d0();
  FUN_143580e20();
  FUN_14200c850();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_14200bbe0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_14200be30(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(*plVar1 + 0x1220c) = 0;
  FUN_143581760();
  FUN_143279490();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_143272d10(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1432730a0(*plVar1);
  FUN_143598fe0();
  FUN_1435797d0();
  FUN_14357c1d0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(*plVar1 + 0x1220c) = 1;
  if (bVar18 && bVar19) {
    FUN_1415ccd00();
    cVar7 = FUN_140a6dfa0();
    if (cVar7 != '\0') {
      FUN_14357a040();
      FUN_14357a8f0();
    }
    FUN_143295290();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_1404d5880_1452d22e0(*plVar1,1);
    FUN_1435d80a0(1,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_144fa7ad0_144fa7ab0(*plVar1);
    if (cVar7 == '\0') goto code_r0x0001415b5a7c;
  }
  else {
code_r0x0001415b5a7c:
    FUN_14357a040();
    FUN_14357a8f0();
  }
  FUN_14200cb00();
  FUN_143279860();
  FUN_14200cbf0();
  FUN_143279d40();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_14327be70();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = ReadGlobalU64_14849ba48_14327be80();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = ReadGlobalU64_14849ba60_14327be90();
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x48);
  FUN_14357acb0();
  FUN_14202f0f0();
  FUN_143574bf0();
  FUN_14357c7e0();
  FUN_143575930();
  FUN_14357b990();
  FUN_143584530();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x49);
  FUN_14357ccb0();
  FUN_14357da80();
  FUN_14202f6d0();
  FUN_1435805c0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1820(0);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1730(0);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1710(0);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  FUN_1420302c0();
  FUN_1435850d0();
  FUN_143584170();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,4);
  FUN_1435cc350(0,1);
  FUN_1435cc350(2,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1435855e0();
  FUN_1420307e0();
  FUN_143588110();
  FUN_1435886f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d18e0(0);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1890(0);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d17d0(0);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = ReadGlobalU64_14a958670_140206630();
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d1940(0);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450d16f0(0);
  if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffff;
    FUN_144dbce00(lVar14,0,lVar13,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450cc3e0(0);
  lVar13 = *(longlong *)(lVar13 + 0x28);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  lVar13 = FUN_1450cc3e0(1);
  lVar13 = *(longlong *)(lVar13 + 0x28);
  if ((lVar13 != 0) &&
     (lVar3 = *(longlong *)(lVar13 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x16);
    uStack_a8 = *(undefined4 *)(lVar13 + 0x12);
    *(undefined1 *)(lVar14 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar14,0,lVar3,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  cVar7 = FUN_1401acb10();
  if (cVar7 != '\0') {
    FUN_143298510(&uStack_a8,lStack_50);
    FUN_1425ee950();
    FUN_1425eea00();
    FUN_1425eecd0();
    FUN_1425eed00();
    lVar14 = ReadGlobalU64_147658968_1425e8180();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *(longlong *)(lVar14 + 0x28);
    lVar13 = *plVar1;
    lVar3 = *(longlong *)(lVar14 + 8);
    if ((*(ushort *)(lVar3 + 0x10) & 0x1f80) == 0x980) {
      if ((ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8) {
        uStack_44 = *(undefined2 *)(lVar14 + 0x16);
        uStack_48 = *(undefined4 *)(lVar14 + 0x12);
        *(undefined1 *)(lVar13 + 0x121a4) = 1;
code_r0x0001415b62c4:
        uVar12 = CONCAT22(uVar20,0x103);
        FUN_144dbce00(lVar13,0,lVar3,&uStack_48,uVar12);
        uVar20 = (undefined2)((uint)uVar12 >> 0x10);
      }
    }
    else if ((ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8) {
      *(undefined1 *)(lVar13 + 0x121a4) = 1;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffff;
      goto code_r0x0001415b62c4;
    }
    FUN_1432985b0(CONCAT26(uStack_a2,CONCAT24(uStack_a4,uStack_a8)));
  }
  FUN_143571aa0();
  FUN_143599560();
  FUN_143581fb0();
  FUN_14359a320();
  FUN_143582a00();
  FUN_143572850();
  FUN_14202fdb0();
  FUN_143583000();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x4a);
  FUN_14356ec40();
  FUN_14356f2b0();
  FUN_14356fd10();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x4b);
  FUN_143591060();
  FUN_143595e10();
  FUN_143596520();
  FUN_1404d57c0();
  FUN_143598130();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar13 = JumpTo_144e6b070_1452159a0();
  lVar14 = *(longlong *)(lVar13 + 8);
  if ((ushort)(*(short *)(lVar14 + 0x12) - 1U) < _DAT_14a943ab8) {
    uStack_a4 = *(undefined2 *)(lVar13 + 0x1c);
    lVar3 = *plVar1;
    uStack_a8 = *(undefined4 *)(lVar13 + 0x18);
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
    uVar12 = CONCAT22(uVar20,0x103);
    FUN_144dbce00(lVar3,0,lVar14,&uStack_a8,uVar12);
    uVar20 = (undefined2)((uint)uVar12 >> 0x10);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x4e);
  cVar7 = JumpTo_1450985a0_145098590();
  if (cVar7 != '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *(longlong *)(lRam0000000148d7aae8 + 8);
    if ((ushort)(*(short *)(lVar14 + 0x12) - 1U) < _DAT_14a943ab8) {
      uStack_a4 = *(undefined2 *)(lRam0000000148d7aae8 + 0x1c);
      lVar13 = *plVar1;
      uStack_a8 = *(undefined4 *)(lRam0000000148d7aae8 + 0x18);
      *(undefined1 *)(lVar13 + 0x121a4) = 1;
      FUN_144dbce00(lVar13,0,lVar14,&uStack_a8,CONCAT22(uVar20,0x103));
    }
  }
  FUN_1435daf90();
  FUN_1435d5180();
  FUN_1435d4260();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x4f);
  FUN_1414280c0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x50);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1426245a0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,1);
  FUN_1424e76a0();
  FUN_1435db660();
  FUN_1435dd400();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,1,1,1);
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar1;
  puVar15 = (undefined4 *)0x14a9438d0;
  if (lVar14 == 0) {
    lVar14 = 0;
  }
  else {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*(int *)(lVar14 + 0x126e8) != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      puVar15 = (undefined4 *)(lVar14 + 0x126e8);
    }
  }
  uVar12 = *puVar15;
  if (cVar7 == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  puVar15 = (undefined4 *)0x14a9438cc;
  if (lVar14 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
    }
    if (*(int *)(lVar14 + 0x126e4) != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
      }
      puVar15 = (undefined4 *)(lVar14 + 0x126e4);
    }
  }
  if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
     (cRam0000000148d7aaa0 == -1)) {
    Call_140428410_140428380(&uStack_a8,*puVar15,uVar12);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *plVar1;
    auVar4._4_2_ = uStack_a4;
    auVar4._0_4_ = uStack_a8;
    auVar4._6_2_ = uStack_a2;
    auVar4._8_8_ = uStack_a0;
    if (auVar4 != *(undefined1 (*) [16])(lVar14 + 0x12350)) {
      *(ulonglong *)(lVar14 + 0x12350) = CONCAT26(uStack_a2,CONCAT24(uStack_a4,uStack_a8));
      *(undefined8 *)(lVar14 + 0x12358) = uStack_a0;
      *(ulonglong *)(lVar14 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar14 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar14 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar14 + 0x12520) & 0xffffffffefffffff;
    }
  }
  FUN_1435cded0();
  FUN_1435d3a30();
  FUN_1435c4cb0();
  FUN_1432597f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  if (*(longlong *)(lVar14 + 0x12320) != 0) {
    *(undefined8 *)(lVar14 + 0x12320) = 0;
    *(byte *)(lVar14 + 0x12522) = *(byte *)(lVar14 + 0x12522) | 0x80;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  if (*(int *)(lVar14 + 0x12530) != 0) {
    *(undefined8 *)(lVar14 + 0x12500) = 0;
    *(undefined8 *)(lVar14 + 0x12508) = 0;
    *(undefined8 *)(lVar14 + 0x12510) = 0;
    *(undefined8 *)(lVar14 + 0x12518) = 0;
    *(undefined8 *)(lVar14 + 0x124e0) = 0;
    *(undefined8 *)(lVar14 + 0x124e8) = 0;
    *(undefined8 *)(lVar14 + 0x124f0) = 0;
    *(undefined8 *)(lVar14 + 75000) = 0;
    *(undefined8 *)(lVar14 + 0x124c0) = 0;
    *(undefined8 *)(lVar14 + 0x124c8) = 0;
    *(undefined8 *)(lVar14 + 0x124d0) = 0;
    *(undefined8 *)(lVar14 + 0x124d8) = 0;
    *(undefined8 *)(lVar14 + 0x124a0) = 0;
    *(undefined8 *)(lVar14 + 0x124a8) = 0;
    *(undefined8 *)(lVar14 + 0x124b0) = 0;
    *(undefined8 *)(lVar14 + 0x124b8) = 0;
    *(undefined8 *)(lVar14 + 0x12480) = 0;
    *(undefined8 *)(lVar14 + 0x12488) = 0;
    *(undefined8 *)(lVar14 + 0x12490) = 0;
    *(undefined8 *)(lVar14 + 0x12498) = 0;
    *(undefined8 *)(lVar14 + 0x12460) = 0;
    *(undefined8 *)(lVar14 + 0x12468) = 0;
    *(undefined8 *)(lVar14 + 0x12470) = 0;
    *(undefined8 *)(lVar14 + 0x12478) = 0;
    *(undefined8 *)(lVar14 + 0x12440) = 0;
    *(undefined8 *)(lVar14 + 0x12448) = 0;
    *(undefined8 *)(lVar14 + 0x12450) = 0;
    *(undefined8 *)(lVar14 + 0x12458) = 0;
    *(undefined8 *)(lVar14 + 0x12420) = 0;
    *(undefined8 *)(lVar14 + 0x12428) = 0;
    *(undefined8 *)(lVar14 + 0x12430) = 0;
    *(undefined8 *)(lVar14 + 0x12438) = 0;
    *(undefined8 *)(lVar14 + 0x12538) = 0;
    *(undefined8 *)(lVar14 + 0x12540) = 0;
    *(undefined8 *)(lVar14 + 0x12548) = 0;
    *(undefined8 *)(lVar14 + 0x12550) = 0;
    *(undefined8 *)(lVar14 + 0x12558) = 0;
    *(undefined8 *)(lVar14 + 0x12560) = 0;
    *(undefined8 *)(lVar14 + 0x12568) = 0;
    *(undefined8 *)(lVar14 + 0x12570) = 0;
    *(undefined8 *)(lVar14 + 0x12578) = 0;
    *(undefined8 *)(lVar14 + 0x12580) = 0;
    *(undefined8 *)(lVar14 + 0x12588) = 0;
    *(undefined8 *)(lVar14 + 0x12590) = 0;
    *(undefined8 *)(lVar14 + 0x12598) = 0;
    *(undefined8 *)(lVar14 + 0x125a0) = 0;
    *(undefined8 *)(lVar14 + 0x125a8) = 0;
    *(undefined8 *)(lVar14 + 0x125b0) = 0;
    *(undefined8 *)(lVar14 + 0x125b8) = 0;
    *(undefined8 *)(lVar14 + 0x125c0) = 0;
    *(undefined8 *)(lVar14 + 0x125c8) = 0;
    *(undefined8 *)(lVar14 + 0x125d0) = 0;
    *(undefined8 *)(lVar14 + 0x125d8) = 0;
    *(undefined8 *)(lVar14 + 0x125e0) = 0;
    *(undefined8 *)(lVar14 + 0x125e8) = 0;
    *(undefined8 *)(lVar14 + 0x125f0) = 0;
    *(undefined8 *)(lVar14 + 0x125f8) = 0;
    *(undefined8 *)(lVar14 + 0x12600) = 0;
    *(undefined8 *)(lVar14 + 0x12608) = 0;
    *(undefined8 *)(lVar14 + 0x12610) = 0;
    *(undefined8 *)(lVar14 + 0x12618) = 0;
    *(undefined8 *)(lVar14 + 0x12620) = 0;
    *(undefined8 *)(lVar14 + 0x12628) = 0;
    *(undefined8 *)(lVar14 + 0x12630) = 0;
    *(byte *)(lVar14 + 0x12523) = *(byte *)(lVar14 + 0x12523) | 0x20;
  }
  *(undefined4 *)(lVar14 + 0x12530) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  if (*(longlong *)(lVar14 + 0x12638) != 0) {
    *(undefined8 *)(lVar14 + 0x12638) = 0;
    *(byte *)(lVar14 + 0x12523) = *(byte *)(lVar14 + 0x12523) | 1;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
    sVar17 = *(short *)(lVar14 + 0x12378);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      sVar16 = *(short *)(lVar14 + 0x1236e);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(lVar14 + 0x1236c);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lVar14 = *plVar1;
        }
        goto code_r0x0001415b6986;
      }
    }
    else {
      sVar16 = *(short *)(lVar14 + 0x1236e);
    }
  }
  else {
    sVar16 = *(short *)(lVar14 + 0x1236e);
    sVar17 = *(short *)(lVar14 + 0x12378);
  }
  cVar7 = *(char *)(lVar14 + 0x1236c);
code_r0x0001415b6986:
  if (*(short *)(lVar14 + 0x12378) != sRam0000000149ab399a) {
    *(short *)(lVar14 + 0x12378) = sRam0000000149ab399a;
    *(byte *)(lVar14 + 0x12522) = *(byte *)(lVar14 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  sVar5 = sRam000000014909ebc0;
  if (*(short *)(lVar14 + 0x1236e) != sRam000000014909ebc0) {
    *(short *)(lVar14 + 0x1236e) = sRam000000014909ebc0;
    *(ulonglong *)(lVar14 + 0x12520) =
         (ulonglong)(*(short *)(lVar14 + 0x123ee) != sVar5) << 0x14 |
         *(ulonglong *)(lVar14 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  cVar6 = DAT_149c3d7e4;
  if (*(char *)(lVar14 + 0x1236c) != DAT_149c3d7e4) {
    *(char *)(lVar14 + 0x1236c) = DAT_149c3d7e4;
    *(ulonglong *)(lVar14 + 0x12520) =
         (ulonglong)(*(char *)(lVar14 + 0x123ec) != cVar6) << 0x13 |
         *(ulonglong *)(lVar14 + 0x12520) & 0xfffffffffff7ffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  JumpTo_1404d5880_1452d22e0(lVar14,0x1b);
  FUN_144ff4a70(&uStack_a8);
  uStack_68 = 0x8000;
  uVar12 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),1);
  lVar14 = ReadGlobalU64_14855f4a8_14523b600();
  FUN_144ff4760(*(longlong *)
                 ((longlong)iRam000000014a210d14 * 0x548 + 0x1497e0068 +
                 (ulonglong)*(uint *)(lVar14 + 0xc) * 0x18) + 0x420,1,1,uVar12,1,0xffffffff,
                &uStack_a8,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar14 = *plVar1;
  if (*(short *)(lVar14 + 0x12378) != sVar17) {
    *(short *)(lVar14 + 0x12378) = sVar17;
    *(byte *)(lVar14 + 0x12522) = *(byte *)(lVar14 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  if (*(short *)(lVar14 + 0x1236e) != sVar16) {
    *(short *)(lVar14 + 0x1236e) = sVar16;
    *(ulonglong *)(lVar14 + 0x12520) =
         (ulonglong)(*(short *)(lVar14 + 0x123ee) != sVar16) << 0x14 |
         *(ulonglong *)(lVar14 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar14 = *plVar1;
  }
  if (*(char *)(lVar14 + 0x1236c) != cVar7) {
    *(char *)(lVar14 + 0x1236c) = cVar7;
    *(ulonglong *)(lVar14 + 0x12520) =
         (ulonglong)(*(char *)(lVar14 + 0x123ec) != cVar7) << 0x13 |
         *(ulonglong *)(lVar14 + 0x12520) & 0xfffffffffff7ffff;
  }
  cVar7 = JumpTo_1451297e0_1451297d0();
  if (cVar7 != '\0') {
    FUN_1404e1710(4,1);
  }
  if (cRam0000000149fd62ed == '\x01') {
    FUN_14146c320(0,0);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x52);
  cVar7 = FUN_140a05a60();
  if (cVar7 != '\0') {
    FUN_14114a640(3,*(undefined4 *)(param_1 + 8));
  }
  FUN_143373ce0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x53);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
     (cRam0000000148d7aaa0 == -1)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *plVar1;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0x3fff00003fff;
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar14 + 0x12350)) {
      *(undefined8 *)(lVar14 + 0x12350) = 0;
      *(undefined8 *)(lVar14 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar14 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar14 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar14 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar14 + 0x12520) & 0xffffffffefffffff;
    }
  }
  FUN_14202d380();
  FUN_145004160();
  FUN_144f5da20(uStack_54);
  return;
}

