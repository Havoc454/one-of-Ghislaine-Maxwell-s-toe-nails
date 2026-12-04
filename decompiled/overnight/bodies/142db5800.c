/* 142db5800 | Ghidra decompilation */

void FUN_142db5800(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar1 = *param_1;
  plVar2 = (longlong *)param_1[2];
  uVar4 = (**(code **)(*plVar2 + 0x10))(plVar2);
  lVar5 = FUN_14117c1a0(uVar1,uVar4);
  if (lVar5 != 0) {
    cVar3 = FUN_140870460(uVar1,plVar2);
    if (cVar3 != '\0') {
      FUN_140187100(lVar5,plVar2);
    }
    *(undefined1 *)(lVar5 + 0x121) = 1;
  }
  return;
}

