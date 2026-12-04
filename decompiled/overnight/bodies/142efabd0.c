/* 142efabd0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140488e9e) */

void FUN_142efabd0(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong *plVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  plVar4 = (longlong *)FUN_144e258f0();
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x450))(plVar4,0,0,0,0,0);
  }
  cVar3 = FUN_144e25680(uVar2,uVar1);
  if ((cVar3 == '\0') || (cVar3 = FUN_145266e90(uVar2,uVar1), cVar3 == '\0')) {
    return;
  }
  FUN_145218bf0(uVar2);
  return;
}

