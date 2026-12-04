/* 143729790 | Ghidra decompilation */

void FUN_143729790(undefined8 param_1,longlong *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  puVar2 = (undefined8 *)*param_2;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  *param_2 = 0;
  lVar4 = param_2[1];
  uVar1 = *(ushort *)(param_2 + 2);
  if (uVar1 != 0) {
    lVar5 = 0;
    do {
      plVar3 = *(longlong **)(lVar4 + lVar5);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x18))(plVar3,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
    lVar4 = param_2[1];
  }
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  return;
}

