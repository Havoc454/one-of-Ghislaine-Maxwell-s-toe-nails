/* 142255ea0 | Ghidra decompilation */

void FUN_142255ea0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(ushort *)(param_2 + 0x18);
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      plVar2 = *(longlong **)(lVar3 + lVar4);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0x10);
  }
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}

