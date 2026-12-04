/* 144b5db50 | Ghidra decompilation */

void FUN_144b5db50(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
  if (plVar1 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar1 + 0x38))();
    if ((cVar3 != '\0') && (lVar2 = plVar1[0xd], 0 < (int)lVar2)) {
      iVar5 = 0;
      do {
        uVar4 = FUN_14057d280(plVar1[0xc],(int)plVar1[0xd],iVar5);
        FUN_14266dbd0(uVar4);
        iVar5 = iVar5 + 1;
      } while ((int)lVar2 != iVar5);
    }
    if ((plVar1[5] != 0) && (*(char *)(plVar1[5] + 0x24) == '\0')) {
      *(undefined1 *)(lRam00000001492def88 + 0xd9) = 1;
    }
    FUN_14266dbd0(plVar1);
    if (*(char *)((longlong)plVar1 + 0x24) == '\0') {
      *(undefined1 *)((longlong)plVar1 + 0x24) = 1;
    }
    FUN_14266dc20(plVar1);
    if (*(char *)((longlong)plVar1 + 0x21) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0001406bcefd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*plVar1)(plVar1,1);
      return;
    }
    *(undefined1 *)((longlong)plVar1 + 0x22) = 1;
  }
  return;
}

