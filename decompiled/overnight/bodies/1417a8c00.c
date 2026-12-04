/* 1417a8c00 | Ghidra decompilation */

void FUN_1417a8c00(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_438;
  undefined1 uStack_430;
  undefined8 uStack_418;
  undefined1 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 uStack_3f0;
  undefined1 uStack_3ef;
  undefined1 uStack_3ee;
  undefined1 uStack_3ed;
  undefined1 auStack_3e8 [890];
  undefined1 auStack_6e [28];
  byte bStack_52;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  FUN_1452b3070(auStack_3e8);
  bStack_52 = bStack_52 & 0xeb | 4;
  uStack_3ee = 0;
  plVar2 = *(longlong **)(param_2 + 0x1c8);
  uStack_438 = 0xc2c80000;
  uStack_430 = 0;
  uStack_418 = 0xc2c80000;
  uStack_410 = 0;
  uStack_408 = 0;
  uStack_400 = 0;
  uStack_3f8 = 0x3f80000000000000;
  uStack_458 = 0;
  uStack_450 = 0;
  if (plVar2 != (longlong *)0x0) {
    uStack_3ee = (**(code **)(*plVar2 + 0xb8))(plVar2,0);
  }
  uStack_3ef = FUN_14053a920(*(undefined1 *)(param_2 + 0x2ae));
  uStack_3f0 = FUN_140f275b0(param_2);
  uStack_3ed = FUN_140f27600(param_2);
  FUN_1417a8f40(lVar1 + 0x268,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x290,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x2b8,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x2e0,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x308,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x330,auStack_3e8,&uStack_458);
  FUN_1417a8f40(lVar1 + 0x358,auStack_3e8,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x118,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x148,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x178,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x1a8,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x1d8,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x208,&uStack_458);
  FUN_1417a8e40(lVar1 + 0x238,&uStack_458);
  FUN_140f28800(lVar1 + 0x268);
  FUN_140f28800(lVar1 + 0x290);
  FUN_140f28800(lVar1 + 0x2b8);
  FUN_140f28800(lVar1 + 0x2e0);
  FUN_140f28800(lVar1 + 0x308);
  FUN_140f28800(lVar1 + 0x330);
  FUN_140f28800(lVar1 + 0x358);
  JumpTo_144de1390_144de1380(auStack_6e);
  return;
}

