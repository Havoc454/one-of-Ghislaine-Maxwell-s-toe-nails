/* 1402a65f0 | Ghidra decompilation */

undefined8 FUN_1402a65f0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  if ((plVar1 == (longlong *)0x0) ||
     (cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,&ModelTagMask_Sprinkler), cVar2 == '\0')) {
    return 2;
  }
  return 3;
}

