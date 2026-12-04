/* 142253ad0 | Ghidra decompilation */

void FUN_142253ad0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 unaff_RSI;
  longlong lVar4;
  
  uVar1 = *(ushort *)(param_2 + 6);
  if (uVar1 != 0) {
    lVar2 = param_2[5];
    lVar4 = 0;
    do {
      plVar3 = *(longlong **)(lVar2 + lVar4);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x20))(plVar3,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  if ((*(short *)((longlong)param_2 + 0x32) != 0) && (param_2[5] != 0)) {
    FreeGameMemory();
  }
  *param_2 = &UNK_146196140;
  plVar3 = (longlong *)param_2[1];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,1,param_3,param_4,unaff_RSI);
    param_2[1] = 0;
  }
  return;
}

