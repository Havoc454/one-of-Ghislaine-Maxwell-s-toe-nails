/* 145bab060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141db35d0(void)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auVar3 [32];
  int iVar4;
  longlong lVar5;
  longlong lVar6;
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
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  
  lVar2 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  auStack_b8 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_98 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_48 = 0xffffffff000001be;
  iVar4 = *(int *)(lVar2 + 4) + 1;
  lVar5 = -0xc0;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      lVar6 = lVar2 + 0x60;
      goto code_r0x000141db3671;
    }
    lVar6 = lVar5 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar5);
    lVar5 = lVar6;
  } while (*piVar1 != 0x1be);
  lVar6 = *(longlong *)(lVar2 + 8) + lVar6;
code_r0x000141db3671:
  auStack_78 = auStack_98;
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar6 + 0x94) == -1) {
    return;
  }
  DAT_1499aac98 = 1;
  if (_DAT_1499aaca8 >> 0x10 != 0) {
    uStack_33 = CONCAT13(0xa8,(undefined3)uStack_33);
    uStack_2f = 0x5d;
    uStack_2e = 0x45af;
    uStack_2c = 1;
    FUN_1436cda70(_DAT_1499aaca0);
  }
  _DAT_1499aaca0 = 0;
  _DAT_1499aaca8 = 0;
  FUN_145af5e10(auStack_b8 + 0x10);
  auVar3 = auStack_98;
  auStack_b8[0x18] = auStack_b8[0x18] | 1;
  auStack_98._8_8_ = &DAT_1499aac98;
  auStack_98._24_8_ = auVar3._24_8_;
  auStack_98._16_8_ = 0;
  FUN_141621a70(auStack_b8 + 0x10,lVar6,&UNK_14677a55a);
  return;
}

