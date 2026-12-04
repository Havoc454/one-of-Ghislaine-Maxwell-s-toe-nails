/* 14107cbb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14107cbc0(longlong param_1)

{
  byte bVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  byte bVar7;
  longlong lVar8;
  undefined8 unaff_RBX;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  undefined *in_stack_ffffffffffffffa8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  FUN_1443c47a0();
  FUN_140369a80(param_1,0x12,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar9 = (longlong *)(*plVar3 + 0x12a8);
  FUN_140369a50(*plVar9,0x25);
  FUN_145215a80();
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_142030940(*plVar9);
  uRam000000014855a2e4 = 1;
  FUN_144ed7e40(4);
  FUN_1426038c0(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *plVar9;
  lVar8 = FUN_1450cc7c0();
  if ((lVar8 != 0) &&
     (lVar5 = *(longlong *)(lVar8 + 8), (ushort)(*(short *)(lVar5 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_40 = CONCAT44(CONCAT22(uStack_40._6_2_,*(undefined2 *)(lVar8 + 0x16)),
                         *(undefined4 *)(lVar8 + 0x12));
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    in_stack_ffffffffffffffa8 =
         (undefined *)CONCAT62((int6)((ulonglong)in_stack_ffffffffffffffa8 >> 0x10),0x103);
    FUN_144dbce00(lVar4,0,lVar5,&uStack_40,in_stack_ffffffffffffffa8);
  }
  FUN_141184770(param_1);
  FUN_1402aac10(lRam0000000148d59c00,0);
  JumpTo_14337cf80_1432b1120(*(undefined8 *)(lRam0000000148d59c00 + 8));
  lVar8 = FUN_1450cc790();
  if ((lVar8 != 0) &&
     (lVar5 = *(longlong *)(lVar8 + 8), (ushort)(*(short *)(lVar5 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_40 = CONCAT44(CONCAT22(uStack_40._6_2_,*(undefined2 *)(lVar8 + 0x16)),
                         *(undefined4 *)(lVar8 + 0x12));
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    in_stack_ffffffffffffffa8 =
         (undefined *)CONCAT62((int6)((ulonglong)in_stack_ffffffffffffffa8 >> 0x10),0x103);
    FUN_144dbce00(lVar4,0,lVar5,&uStack_40,in_stack_ffffffffffffffa8);
  }
  lVar8 = FUN_1450cc7c0();
  if ((lVar8 != 0) &&
     (lVar5 = *(longlong *)(lVar8 + 8), (ushort)(*(short *)(lVar5 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_40 = CONCAT44(CONCAT22(uStack_40._6_2_,*(undefined2 *)(lVar8 + 0x16)),
                         *(undefined4 *)(lVar8 + 0x12));
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    in_stack_ffffffffffffffa8 =
         (undefined *)CONCAT62((int6)((ulonglong)in_stack_ffffffffffffffa8 >> 0x10),0x103);
    FUN_144dbce00(lVar4,0,lVar5,&uStack_40,in_stack_ffffffffffffffa8);
  }
  FUN_143274d50();
  FUN_14327a110();
  FUN_143278060();
  FUN_140c5ef80();
  FUN_1432791d0();
  FUN_141145050();
  bVar1 = *(byte *)(param_1 + 0xaf5);
  bVar7 = FUN_1432b1130(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff);
  if (((bVar7 | bRam0000000148554a74) & 1) == 0) {
    cVar2 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if ((bVar1 & 8) == 0) {
      if (cVar2 == '\0') {
        FUN_1455db994();
      }
    }
    else {
      if (cVar2 == '\0') {
        FUN_1455db994();
      }
      plVar9 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
    }
    lVar8 = FUN_144e6b090(*plVar9);
    uStack_40 = 0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uVar6 = *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if ((byte)(*(char *)(*(longlong *)(lVar8 + 8) + 0x12295) - 3U) < 0xfe) {
      FUN_145378ae0(uRam000000014855a308,uVar6,&uStack_40,&UNK_1432b1150);
      in_stack_ffffffffffffffa8 = &UNK_1432b1150;
      FUN_140056e60(uRam000000014855a308,lVar8,0,&uStack_40,&UNK_1432b1150);
    }
    else {
      FUN_1408cf630(uVar6,&uStack_40,&UNK_1432b1150);
    }
    uStack_38 = *(undefined8 *)((longlong)iRam000000014a210d14 * 0x730 + 0x14a94bca0);
    uStack_30 = *(undefined8 *)((longlong)iRam000000014a210d14 * 0x730 + 0x14a94bca8);
    FUN_143278f50(lVar8,0,&uStack_38,0,(ulonglong)in_stack_ffffffffffffffa8 & 0xffffffffffffff00,0);
    uStack_40 = 0;
    bVar1 = bRam0000000148554a74;
    if ((byte)(*(char *)(*(longlong *)(lVar8 + 8) + 0x12295) - 3U) < 0xfe) {
      FUN_1406ce2b0(uRam000000014855a310,lVar8,&uStack_40,&UNK_1432b1160);
      bVar1 = bRam0000000148554a74;
    }
  }
  else {
    bVar1 = bRam0000000148554a74 & 1;
  }
  if (bVar1 == 0) {
    lVar8 = *(longlong *)(lRam000000014855a2e8 + 8);
    if ((lVar8 != 0) && ((ushort)(*(short *)(lVar8 + 0x12) - 1U) < _DAT_14a943ab8)) {
      *(undefined1 *)(lVar4 + 0x121a4) = 1;
      uStack_40._6_2_ = (undefined2)((ulonglong)uStack_40 >> 0x30);
      uStack_40 = CONCAT26(uStack_40._6_2_,0xffffffffffff);
      FUN_144dbce00(lVar4,1,lVar8,&uStack_40,0x105);
    }
    FUN_1432b1170(param_1,1);
    FUN_1432b1170(param_1,2);
    FUN_1432b1e90(param_1);
  }
  FUN_1426038c0(1);
  FUN_145003ee0(0);
  lVar8 = lRam0000000148fcfa98;
  uRam000000014855a2e4 = 0;
  if ((lRam0000000148fcfa98 != 0) &&
     ((ushort)(*(short *)(lRam0000000148fcfa98 + 0x12) - 1U) < _DAT_14a943ab8)) {
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    uStack_40 = CONCAT26(uStack_40._6_2_,0xffffffffffff);
    FUN_144dbce00(lVar4,0,lVar8,&uStack_40,0x103);
  }
  FUN_1450599f0();
  FUN_1450cc340(0x3f800000);
  JumpTo_1404d5880_1452d22e0(lVar4,4);
  FUN_1435cc350(1,0);
  JumpTo_144fa7ad0_144fa7ab0(lVar4);
  FUN_145004160();
  return;
}

