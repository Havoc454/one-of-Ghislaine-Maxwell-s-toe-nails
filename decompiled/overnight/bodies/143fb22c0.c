/* 143fb22c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143fb22c0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  
  if (plRam0000000149977318 != (longlong *)0x0) {
    uVar2 = *(uint *)(param_2 + 0x20) & 0x1ffff;
    if (((~*(uint *)(plRam0000000149977318[5] + (ulonglong)uVar2 * 4) &
         *(uint *)(plRam0000000149977318 + 6)) == 0) && (*plRam0000000149977318 != 0)) {
      plVar3 = (longlong *)
               (*plRam0000000149977318 + (ulonglong)(uVar2 * (int)plRam0000000149977318[1]));
      iVar1 = (**(code **)(*plVar3 + 0x10))(plVar3,0);
      if (iVar1 - 1U < 3) {
        (**(code **)(plVar3[0x7c] + 0x20))(plVar3 + 0x7c);
        (**(code **)(plVar3[0x7c] + 0x18))(plVar3 + 0x7c);
        return;
      }
    }
  }
  return;
}

