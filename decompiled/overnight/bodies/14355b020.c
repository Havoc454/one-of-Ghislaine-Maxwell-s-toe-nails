/* 14355b020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14355b020(void)

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  undefined1 auVar8 [64];
  undefined1 *puVar9;
  undefined4 uVar11;
  undefined8 uVar10;
  uint in_stack_ffffffffffffff40;
  uint uVar12;
  undefined8 in_stack_ffffffffffffff50;
  ulonglong uVar13;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined2 uStack_74;
  undefined2 uStack_72;
  byte bStack_67;
  undefined1 auStack_66 [4];
  undefined2 uStack_62;
  byte bStack_59;
  
  lVar7 = (longlong)_DAT_148fcfa2c;
  uVar10 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff50 >> 0x20),1);
  uVar1 = *(uint *)(lVar7 * 0x10 + 0x1487674b4);
  FUN_14501f4a0(auStack_66,10,uVar1,uVar1,1,in_stack_ffffffffffffff40 & 0xffffff00,0xff,uVar10,1);
  uStack_62 = 7;
  bStack_59 = bStack_59 | 0x10;
  puVar9 = auStack_98;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = ZEXT812(0);
  auStack_98 = auVar3 << 0x20;
  auVar8 = ZEXT1264(ZEXT812(0)) << 0x20;
  uRam0000000148fcfa88 =
       FUN_145beff70(0,0x9194f3a736aba6a6,uRam0000000148fcfa88,auStack_66,puVar9,0);
  uRam0000000148fcfac0 = FUN_1416471a0(uRam0000000148fcfa88,uRam0000000148fcfac0);
  auStack_98 = auVar8._0_16_;
  uVar12 = 0;
  uRam0000000148fcfa90 =
       FUN_145beff70(0,0x600670d69d058d75,uRam0000000148fcfa90,auStack_66,puVar9,0);
  uVar11 = (undefined4)((ulonglong)puVar9 >> 0x20);
  uRam0000000148fcfac8 = FUN_1416471a0(uRam0000000148fcfa90,uRam0000000148fcfac8);
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
    lVar6 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
  }
  else {
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar2 + 0x1440) = 1;
    lVar6 = GetCurrentThreadIdWrapper();
    *(longlong *)(lVar2 + 0x1438) = lVar6;
  }
  if (lVar6 != -1) {
    if (lRam0000000148fcfab0 == 0) {
      lVar6 = 0;
    }
    else {
      FUN_141b78860(uRam0000000148fcfad8);
      uRam0000000148fcfad8 = 0;
      FUN_141b78860(uRam0000000148fcfae0);
      uRam0000000148fcfae0 = 0;
      FUN_144faf600(lRam0000000148fcfab0);
      lRam0000000148fcfab0 = 0;
      FUN_144faf600(uRam0000000148fcfab8);
      uRam0000000148fcfab8 = 0;
      lVar6 = lRam0000000148fcfab0;
    }
    uVar5 = FUN_144d9f3c0(0x2a);
    uVar12 = uVar12 & 0xffffff00;
    uVar13 = CONCAT71((int7)((ulonglong)uVar10 >> 8),0x2a);
    uVar10 = CONCAT44(uVar11,0x88);
    lRam0000000148fcfab0 =
         FUN_1406ebaa0((uVar1 & 0xfffffffe) * (uVar1 >> 1),uVar5 >> 3,1,0,uVar10,uVar12,0xff,uVar13,
                       lVar6);
    uVar12 = uVar12 & 0xffffff00;
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),0x90);
    uRam0000000148fcfab8 =
         FUN_1406ebaa0(0x10,4,1,0,uVar10,uVar12,0x27,uVar13 & 0xffffffffffffff00,
                       uRam0000000148fcfab8);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    auStack_98._0_12_ = ZEXT812(0xffffffff00000000);
    uRam0000000148fcfad8 = FUN_1406eb740(lRam0000000148fcfab0,auStack_98,0);
    auStack_98._0_12_ = ZEXT812(0xffffffff00000000);
    uRam0000000148fcfae0 = FUN_1406eb740(uRam0000000148fcfab8,auStack_98,0);
  }
  uVar10 = uRam0000000148fcfa98;
  uVar1 = *(uint *)(lVar7 * 0x10 + 0x1487674b0);
  auVar4._12_4_ = 0;
  auVar4._0_12_ = ZEXT812(0);
  auStack_98 = auVar4 << 0x20;
  auVar8 = ZEXT1264(ZEXT812(0)) << 0x20;
  uVar5 = uVar1 >> 1;
  FUN_14501f4a0(&uStack_74,10,uVar5,uVar5,CONCAT44(uVar11,1),uVar12 & 0xffffff00,0xff,7,1);
  uVar11 = 0;
  uVar12 = 0;
  uRam0000000148fcfa98 =
       JumpTo_14034beb0_145204e60(0x52ea1232ba53fa84,&uStack_74,1,2,0,0x88,0,auStack_98,0,uVar10);
  FUN_14501f4a0(&uStack_74,0x1a,uVar1,uVar1,CONCAT44(uVar11,5),uVar12 & 0xffffff00,0xff,1,1);
  bStack_67 = bStack_67 | 0x10;
  uStack_74 = (undefined2)uVar5;
  auStack_98 = auVar8._0_16_;
  uStack_72 = uStack_74;
  uRam0000000148fcfaa0 =
       FUN_145beff70(0,0xb4bfeb7cf38252db,uRam0000000148fcfaa0,&uStack_74,auStack_98,0);
  auStack_98 = auVar8._0_16_;
  uRam0000000148fcfaa8 =
       FUN_145beff70(0x270025,0x7ce4e6e61d3c6ac2,uRam0000000148fcfaa8,&uStack_74,auStack_98,0);
  uStack_84 = 0;
  auStack_98._0_8_ = 2;
  auStack_98._8_8_ = 1;
  uStack_88 = 7;
  uRam0000000148fcfad0 = FUN_141647220(uRam0000000148fcfa98,auStack_98,uRam0000000148fcfad0);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 2;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfae8 = FUN_141647200(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfae8);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x100000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfaf0 = FUN_141647200(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfaf0);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x200000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfaf8 = FUN_141647200(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfaf8);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x300000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb00 = FUN_141647200(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfb00);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x400000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb08 = FUN_141647200(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfb08);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 2;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb10 = FUN_141647200(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb10);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x100000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb18 = FUN_141647200(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb18);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x200000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb20 = FUN_141647200(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb20);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x300000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb28 = FUN_141647200(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb28);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 0x400000002;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb30 = FUN_141647200(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb30);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._0_8_ = 2;
  auStack_98._8_8_ = 1;
  uRam0000000148fcfb38 = FUN_141ce8b90(uRam0000000148fcfaa0,auStack_98,uRam0000000148fcfb38);
  uStack_88 = 0xfff;
  uStack_84 = 0;
  auStack_98._8_8_ = 1;
  auStack_98._0_8_ = 2;
  uRam0000000148fcfb40 = FUN_141ce8b90(uRam0000000148fcfaa8,auStack_98,uRam0000000148fcfb40);
  return;
}

