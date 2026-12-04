/* 14462b460 | Ghidra decompilation */

void FUN_14462b460(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined4 auStack_588 [2];
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined7 uStack_568;
  undefined1 uStack_561;
  undefined1 uStack_560;
  undefined1 uStack_55f;
  undefined1 uStack_55e;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 != 0) {
    auStack_588[0] = 0;
    uStack_5e0 = 0;
    uStack_580 = 0;
    FUN_1450e1440(&uStack_578,0);
    uStack_560 = 0;
    uStack_55e = 0;
    uStack_568 = 0;
    uStack_561 = 0;
    uStack_55f = 1;
    FUN_140295de0(&uStack_558);
    uStack_570 = uStack_548;
    uStack_580 = uStack_558;
    uStack_578 = uStack_550;
    uStack_5c8 = *(undefined8 *)(lVar1 + 0x70);
    uStack_5c0 = *(undefined8 *)(lVar1 + 0x78);
    uVar3 = FUN_141fc7dc0(&uStack_5c8,*(undefined4 *)(lVar1 + 0x9c));
    uVar4 = 0xffffffff;
    FUN_142b84ff0(lVar1,uVar3,auStack_588,&uStack_5e0,0xffffffff00000000);
    FUN_143bacf50(*(undefined4 *)(lVar1 + 0x9c),lVar2,auStack_588);
    FUN_14016a100(&uStack_5e8,lVar1,0x8133de19);
    FUN_140ecb270(&uStack_558);
    uStack_5d8 = *(undefined8 *)(lVar1 + 0x70);
    uStack_5d0 = *(undefined8 *)(lVar1 + 0x78);
    FUN_144dc3790(&uStack_5d8,auStack_5b8);
    uStack_598 = uStack_570;
    uStack_5a8 = uStack_580;
    uStack_5a0 = uStack_578;
    FUN_14152d9b0(&uStack_558,0,lVar1,&uStack_5a8,CONCAT44(uVar4,auStack_588[0]),auStack_5b8,
                  &uStack_5e0,uStack_5e8);
    FUN_141ac9120(&uStack_558,0x200,1);
    FUN_1404b6960(&uStack_558);
  }
  return;
}

