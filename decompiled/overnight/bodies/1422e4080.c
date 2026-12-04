/* 1422e4080 | Ghidra decompilation */

void FUN_1422e4080(undefined8 param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_28;
  
  *param_2 = &UNK_1461b1c30;
  puVar2 = (undefined8 *)param_2[4];
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  uVar1 = *(ushort *)(param_2 + 3);
  if (uVar1 != 0) {
    lVar3 = param_2[2];
    lVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar3 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  if (*(short *)((longlong)param_2 + 0x1a) != 0) {
    lVar3 = param_2[2];
    FUN_144fc9930(&uStack_28,0);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
    FUN_144fd9d80(uStack_28);
  }
  return;
}

