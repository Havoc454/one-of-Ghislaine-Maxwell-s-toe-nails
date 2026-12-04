/* 141fc73e0 | Ghidra decompilation */

longlong FUN_141fc73e0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((code *)*param_1 != JumpTo_145046920_145046910) {
                    /* WARNING: Could not recover jumptable at 0x000141fc73fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)*param_1)(param_2);
    return lVar2;
  }
  lVar2 = FUN_144db6340(*(undefined4 *)(param_2 + 0x9c));
  if (lVar2 == 0) {
    lVar3 = 0x147bdd1b0;
  }
  else {
    lVar3 = *(longlong *)(lVar2 + 0x648);
    if (lVar3 == 0) {
      lVar3 = AllocateGameMemory16(0x28);
      if (lVar3 != 0) {
        FUN_1406fdb00();
      }
      FUN_145046e60(lVar3,param_2);
      lVar4 = 0;
      LOCK();
      lVar1 = *(longlong *)(lVar2 + 0x648);
      if (lVar1 == 0) {
        *(longlong *)(lVar2 + 0x648) = lVar3;
      }
      else {
        lVar4 = lVar1;
      }
      UNLOCK();
      if (lVar1 != 0) {
        FUN_140e4da50(lVar3);
        FreeGameMemory(lVar3,0x28);
        lVar3 = lVar4;
      }
    }
  }
  return lVar3;
}

