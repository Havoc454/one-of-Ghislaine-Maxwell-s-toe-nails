/* 141fab800 | Ghidra decompilation */

void FUN_141fab800(undefined8 *param_1,longlong *param_2)

{
  ushort uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar3 = *param_1;
  (**(code **)(*param_2 + 0x80))();
  plVar2 = (longlong *)param_2[0xf];
  if (plVar2 == (longlong *)0x0) {
    return;
  }
  uVar1 = *(ushort *)(plVar2 + 1);
  lVar4 = *plVar2;
  if (uVar1 != 0) {
    lVar5 = 0;
    do {
      plVar2 = *(longlong **)(lVar4 + lVar5);
      if ((plVar2 != (longlong *)0x0) && (plVar2[6] != 0)) {
        (**(code **)(*plVar2 + 0x40))(plVar2,uVar3);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  return;
}

