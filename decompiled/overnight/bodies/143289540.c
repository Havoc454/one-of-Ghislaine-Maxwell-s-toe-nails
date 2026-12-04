/* 143289540 | Ghidra decompilation */

void thunk_FUN_143289550(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong unaff_GS_OFFSET;
  double dVar16;
  undefined1 auVar17 [64];
  undefined8 in_stack_ffffffffffffff68;
  uint in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar18;
  undefined1 auStack_68 [16];
  undefined1 auStack_56 [38];
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  if (cRam00000001487ba1a1 != '\x01') {
    return;
  }
  FUN_143287040();
  piVar8 = (int *)FUN_1407a2a50();
  uVar11 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff78 >> 8),0xff);
  FUN_14501f4a0(auStack_56,CONCAT71((uint7)(uint3)piVar8[1],0x47),*piVar8 * 0x108,piVar8[1] * 0x108,
                CONCAT44(uVar5,1),in_stack_ffffffffffffff70 & 0xffffff00,uVar11,CONCAT44(uVar18,1),1
               );
  auVar3._12_4_ = 0;
  auVar3._0_12_ = ZEXT812(0);
  auStack_68 = auVar3 << 0x20;
  auVar17 = ZEXT1264(ZEXT812(0)) << 0x20;
  uVar11 = uVar11 & 0xffffffffffffff00;
  lRam00000001487b2aa8 =
       JumpTo_14034beb0_145204e60(0,auStack_56,1,2,0,0x108,uVar11,auStack_68,0,lRam00000001487b2aa8)
  ;
  auStack_68 = auVar17._0_16_;
  uVar11 = uVar11 & 0xffffffffffffff00;
  lRam00000001487b2ab0 =
       JumpTo_14034beb0_145204e60(0,auStack_56,1,2,0,0x108,uVar11,auStack_68,0,lRam00000001487b2ab0)
  ;
  auStack_68 = auVar17._0_16_;
  uVar18 = 0;
  lRam00000001487b2ab8 =
       JumpTo_14034beb0_145204e60
                 (0,auStack_56,1,2,0,0x108,uVar11 & 0xffffffffffffff00,auStack_68,0,
                  lRam00000001487b2ab8);
  iVar13 = piVar8[2];
  dVar16 = (double)FUN_145bcf820(iVar13 << 8);
  uVar5 = FUN_145ed7d50(iVar13,piVar8[3]);
  FUN_145a92860(uVar5,(int)(longlong)dVar16 + -8);
  iVar13 = piVar8[2];
  iVar6 = FUN_145ed7d50(iVar13,piVar8[3]);
  dVar16 = (double)FUN_145bcf820(iVar13 << 8);
  uVar4 = uRam00000001487b2af8;
  uVar7 = FUN_144d9f3c0(0x3e);
  uRam00000001487b2af8 =
       FUN_141d47da0(0x230022,((int)(longlong)dVar16 + -8) * iVar6 * iVar6,uVar7 >> 3,0x3e,
                     CONCAT44(uVar18,0x88),0xff,uVar4);
  auStack_68._0_12_ = ZEXT812(0xffffffff00000000);
  uRam00000001487b2b00 = FUN_1406eb740(uRam00000001487b2af8,auStack_68);
  uRam00000001487b3308 = *(undefined8 *)(piVar8 + 7);
  iRam00000001487b3310 = piVar8[9];
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
    lVar10 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
  }
  else {
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar9 + 0x1440) = 1;
    lVar10 = GetCurrentThreadIdWrapper();
    *(longlong *)(lVar9 + 0x1438) = lVar10;
  }
  if (lVar10 == -1) {
    return;
  }
  FUN_141dcd980(piVar8);
  uRam00000001487b6600 =
       (undefined4)
       ((ulonglong)
        (*(longlong *)(*(longlong *)(lRam00000001487b2aa8 + 0x28) + 0x18) - lRam000000014a943aa8) >>
       5);
  uRam00000001487b6604 =
       (undefined4)
       ((ulonglong)
        (*(longlong *)(*(longlong *)(lRam00000001487b2ab0 + 0x28) + 0x18) - lRam000000014a943aa8) >>
       5);
  uRam00000001487b6608 =
       (undefined4)
       ((ulonglong)
        (*(longlong *)(*(longlong *)(lRam00000001487b2ab8 + 0x28) + 0x18) - lRam000000014a943aa8) >>
       5);
  uRam00000001487b660c =
       (undefined4)
       ((ulonglong)
        (*(longlong *)(*(longlong *)(*(longlong *)(lRam00000001487b3370 + 8) + 0x28) + 0x18) -
        lRam000000014a943aa8) >> 5);
  uRam00000001487b6610 =
       (undefined4)
       ((ulonglong)(*(longlong *)(lRam00000001487b2ae8 + 0x18) - lRam000000014a943aa8) >> 5);
  uRam00000001487b6618 = 1;
  uRam00000001487ba1a0 = 0;
  FUN_145a92b20();
  uRam00000001487ae9a4 = 0;
  uVar11 = (ulonglong)uRam00000001487a3980;
  if (uVar11 != 0) {
    lVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3990))) {
        *(undefined1 *)(lVar10 + 0x1487a3990) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3991))) {
        *(undefined1 *)(lVar10 + 0x1487a3991) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3992))) {
        *(undefined1 *)(lVar10 + 0x1487a3992) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3993))) {
        *(undefined1 *)(lVar10 + 0x1487a3993) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3994))) {
        *(undefined1 *)(lVar10 + 0x1487a3994) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3995))) {
        *(undefined1 *)(lVar10 + 0x1487a3995) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3996))) {
        *(undefined1 *)(lVar10 + 0x1487a3996) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3997))) {
        *(undefined1 *)(lVar10 + 0x1487a3997) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3998))) {
        *(undefined1 *)(lVar10 + 0x1487a3998) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a3999))) {
        *(undefined1 *)(lVar10 + 0x1487a3999) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399a))) {
        *(undefined1 *)(lVar10 + 0x1487a399a) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399b))) {
        *(undefined1 *)(lVar10 + 0x1487a399b) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399c))) {
        *(undefined1 *)(lVar10 + 0x1487a399c) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399d))) {
        *(undefined1 *)(lVar10 + 0x1487a399d) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399e))) {
        *(undefined1 *)(lVar10 + 0x1487a399e) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0x1487a399f))) {
        *(undefined1 *)(lVar10 + 0x1487a399f) = 0x80;
      }
      lVar10 = lVar10 + 0x110;
    } while (uVar11 * 0x110 != lVar10);
  }
  uRam00000001487a3984 = 0;
  uRam00000001487b09b4 = 0;
  uRam00000001487b29bc = 0;
  if ((uRam00000001487a115c != 0) && (uRam00000001487a1158 != 0)) {
    uVar14 = 1;
    lVar10 = 0;
    uVar11 = 0;
    uVar7 = uRam00000001487a115c;
    do {
      iVar13 = (int)uVar14;
      uVar14 = 0;
      if (iVar13 != 0) {
        lVar12 = uVar11 * 0x38;
        uVar15 = 0;
        lVar9 = lRam00000001487a1150;
        do {
          lVar9 = *(longlong *)(lVar9 + uVar15 * 8);
          *(ulonglong *)(lVar9 + lVar12) = lVar10 + uVar15;
          *(undefined8 *)(lVar9 + 8 + lVar12) = 0xffffffffffffffff;
          *(undefined4 *)(lVar9 + 0x10 + lVar12) = 0;
          puVar2 = (undefined8 *)(lVar9 + 0x14 + lVar12);
          *puVar2 = 0;
          puVar2[1] = 0x3f8000003f800000;
          *(undefined4 *)(lVar9 + 0x24 + lVar12) = 0xffffffff;
          *(undefined1 *)(lVar9 + 0x34 + lVar12) = 0;
          *(undefined8 *)(lVar9 + 0x28 + lVar12) = 0;
          *(undefined2 *)(lVar9 + 0x30 + lVar12) = 0;
          lVar9 = lRam00000001487a1150;
          uVar14 = (ulonglong)uRam00000001487ae9a4;
          lVar1 = uVar15 * 8;
          uRam00000001487ae9a4 = uRam00000001487ae9a4 + 1;
          uVar15 = uVar15 + 1;
          *(longlong *)(uVar14 * 8 + 0x1487ae9a8) =
               *(longlong *)(lRam00000001487a1150 + lVar1) + lVar12;
          uVar14 = (ulonglong)uRam00000001487a1158;
        } while (uVar15 < uVar14);
        uVar7 = uRam00000001487a115c;
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x100000000;
    } while (uVar11 < uVar7);
  }
  return;
}

