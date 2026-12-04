/* 145edc0c0 | Ghidra decompilation */

undefined8 FUN_145edc0c0(int *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = *param_1;
  uVar2 = FUN_144f1fce0(*(undefined2 *)(param_2 + 0x4c),0);
  plVar3 = (longlong *)FUN_144f1b9b0(uVar2);
  if (plVar3 == (longlong *)0x0) {
code_r0x000144f1fcc9:
    uVar4 = 0;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3,&iStack_1c);
    if (iStack_1c != iVar1) {
      (**(code **)(*plVar3 + 0x18))(plVar3,&iStack_20);
      if (iStack_20 != iVar1) goto code_r0x000144f1fcc9;
    }
    uVar4 = 1;
  }
  return uVar4;
}

