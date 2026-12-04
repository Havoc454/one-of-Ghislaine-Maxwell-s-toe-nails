/* 1423012b0 | Ghidra decompilation */

void FUN_1423012b0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uStack_30;
  
  puVar2 = *(undefined8 **)(param_2 + 0x18);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  plVar3 = *(longlong **)(param_2 + 0x10);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,1);
  }
  lVar5 = *(longlong *)(param_2 + 0x30);
  uVar1 = *(uint *)(param_2 + 0x2c);
  if ((ulonglong)uVar1 != 0) {
    lVar6 = 0;
    do {
      lVar4 = *(longlong *)(lVar5 + lVar6);
      if (lVar4 != 0) {
        FUN_1422f2510(lVar4);
        FreeGameMemory(lVar4,0x38);
      }
      lVar6 = lVar6 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar6);
    lVar5 = *(longlong *)(param_2 + 0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  FUN_144fc9930(&uStack_30,0);
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  FUN_144fd9d80(uStack_30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_144fc9930(&uStack_30,0);
  FUN_144fd9d80(uStack_30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

