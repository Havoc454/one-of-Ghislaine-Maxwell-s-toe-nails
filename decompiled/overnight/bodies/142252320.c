/* 142252320 | Ghidra decompilation */

void FUN_142252320(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 unaff_RSI;
  longlong lVar5;
  
  uVar1 = *(ushort *)(param_2 + 6);
  if (uVar1 != 0) {
    lVar3 = param_2[5];
    lVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lVar3 + lVar5);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  uVar1 = *(ushort *)(param_2 + 8);
  if (uVar1 != 0) {
    lVar3 = param_2[7];
    lVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lVar3 + lVar5);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  if ((*(short *)((longlong)param_2 + 0x42) != 0) && (param_2[7] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x32) != 0) && (param_2[5] != 0)) {
    FreeGameMemory();
  }
  *param_2 = &UNK_146196140;
  plVar2 = (longlong *)param_2[1];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,1,param_3,param_4,unaff_RSI);
    param_2[1] = 0;
  }
  return;
}

