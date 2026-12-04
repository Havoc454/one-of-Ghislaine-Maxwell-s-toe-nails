/* 1446bed50 | Ghidra decompilation */

undefined4 FUN_1446bed50(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined4 uStack_8e;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auStack_d8 = ZEXT816(0);
  auStack_108 = SUB6416(ZEXT464(0x3f800000),0);
  uStack_f8 = 0x3f80000000000000;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0x3f800000;
  uStack_c8 = 0;
  uStack_c4 = 0x3fffff;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_a0 = 0;
  uStack_9c = vmovlps_avx(auVar2);
  uStack_94 = 0;
  uStack_90 = 0x100;
  uStack_8e = 0;
  uStack_88 = 0xffffffff;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_68 = 0x3f80000000000000;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0x3f800000;
  uStack_28 = 0;
  uStack_38 = 0;
  auStack_b0 = auStack_d8;
  auStack_78 = auStack_108;
  auStack_48 = auStack_d8;
  uVar1 = FUN_140f26870(*param_1,auStack_108);
  JumpTo_1452858d0_1452858a0(auStack_78);
  return uVar1;
}

