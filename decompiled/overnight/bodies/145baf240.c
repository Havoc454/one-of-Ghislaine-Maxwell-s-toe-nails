/* 145baf240 | Ghidra decompilation */

void thunk_FUN_141db73b0(void)

{
  int *piVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined8 uStack_2c;
  undefined8 uStack_20;
  
  lVar2 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_48 = 0xffffffff00000204;
  iVar4 = *(int *)(lVar2 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      lVar7 = lVar2 + 0x60;
      goto code_r0x000141db7451;
    }
    lVar7 = lVar6 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar6);
    lVar6 = lVar7;
  } while (*piVar1 != 0x204);
  lVar7 = *(longlong *)(lVar2 + 8) + lVar7;
code_r0x000141db7451:
  ReleaseGameString(&GStack_58);
  uVar3 = uRam000000014abcd240;
  if (*(int *)(lVar7 + 0x94) == -1) {
    return;
  }
  uStack_40 = 0x145a55df1;
  uStack_3b = 0;
  uVar5 = ReadGlobalU64_146c15e30_145a55e20();
  uStack_40 = 0x145a55e12;
  uStack_3b = 0;
  FUN_141795170(uVar3,lVar7,&UNK_14678d1bb,uVar5);
  return;
}

