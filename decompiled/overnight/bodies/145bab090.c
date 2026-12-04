/* 145bab090 | Ghidra decompilation */

void thunk_FUN_141db3870(void)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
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
  uStack_48 = 0xffffffff000001c0;
  iVar3 = *(int *)(lVar2 + 4) + 1;
  lVar4 = -0xc0;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      lVar5 = lVar2 + 0x60;
      goto code_r0x000141db3911;
    }
    lVar5 = lVar4 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar4);
    lVar4 = lVar5;
  } while (*piVar1 != 0x1c0);
  lVar5 = *(longlong *)(lVar2 + 8) + lVar5;
code_r0x000141db3911:
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar5 + 0x94) == -1) {
    return;
  }
  if (lRam0000000149e24f70 != 0) {
    FreeGameMemory(lRam0000000149e24f70,0xc);
  }
  FUN_1459f2b60((longlong)&uStack_33 + 3);
  lRam0000000149e24f70 = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,uStack_33._3_1_)))
  ;
  uRam0000000149e24f78 = (undefined1)uStack_28;
  FUN_141dd8a40(&uStack_20);
  FUN_145bdcb00((longlong)&uStack_33 + 3);
  FUN_145bdcb40(lVar5);
  return;
}

