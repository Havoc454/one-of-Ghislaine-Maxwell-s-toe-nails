/* 145bc1510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141dc6040(void)

{
  int *piVar1;
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined8 uStack_2c;
  undefined8 uStack_20;
  
  FUN_145accdc0();
  lVar3 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_20 = 0;
  auStack_d8 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_98 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_48 = 0xffffffff000001ee;
  iVar5 = *(int *)(lVar3 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar7 = lVar3 + 0x60;
      goto code_r0x000141dc60e6;
    }
    lVar7 = lVar6 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar3 + 8) + 0x150 + lVar6);
    lVar6 = lVar7;
  } while (*piVar1 != 0x1ee);
  lVar7 = *(longlong *)(lVar3 + 8) + lVar7;
code_r0x000141dc60e6:
  auStack_b8 = auStack_d8;
  auStack_78 = auStack_98;
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar7 + 0x94) != -1) {
    auVar2._24_8_ = 0;
    auVar2._0_24_ = auStack_d8._8_24_;
    auStack_d8 = auVar2 << 0x40;
    FUN_145dab6c0(uRam000000014abcd240,lVar7,auStack_d8);
    uVar4 = auStack_d8._0_8_;
    FUN_145accde0(_DAT_1492ac920);
    _DAT_1492ac920 = uVar4;
  }
  return;
}

