/* 14034c1f0 | Ghidra decompilation */

ulonglong thunk_FUN_14034c200(void *param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  undefined7 uVar4;
  ulonglong uVar3;
  
  bVar1 = EntityHasAnyModelTag(param_1,(ulonglong *)&ModelTagMask_ElevatorCars);
  uVar4 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar3 = CONCAT71(uVar4,1);
  if (((!bVar1) &&
      ((lVar2 = FUN_144db6340(*(undefined4 *)((longlong)param_1 + 0x9c)), lVar2 == 0 ||
       ((*(byte *)(lVar2 + 0x6b2) & 0x40) == 0)))) &&
     ((*(longlong *)((longlong)param_1 + 0x20) == 0 ||
      ((-1 < *(char *)(*(longlong *)((longlong)param_1 + 0x20) + 0x9a) ||
       ((*(char *)((longlong)param_1 + 0x30) == '\x04' &&
        ((*(byte *)((longlong)param_1 + 0x102) & 0x10) != 0)))))))) {
    uVar3 = CONCAT71(uVar4,2);
  }
  return uVar3 & 0xffffffff;
}

