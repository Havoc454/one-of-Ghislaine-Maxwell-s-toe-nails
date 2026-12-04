/* 143355e70 | Ghidra decompilation */

uint thunk_FUN_143356140(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  
  lVar1 = (ulonglong)*pbRam000000014a943ab0 * 0x10;
  if (param_1 == 0) {
    LOCK();
    uVar3 = *(uint *)(lVar1 + 0x149dd7e84);
    *(uint *)(lVar1 + 0x149dd7e84) = 0;
    UNLOCK();
  }
  else {
    uVar3 = 0;
    if (*(int *)(lVar1 + 0x149dd7e84) != 0) {
      uVar4 = 0;
      do {
        plVar2 = (longlong *)
                 FUN_144e40400(*(undefined4 *)
                                (*(longlong *)(lVar1 + 0x149dd7e88) + (ulonglong)uVar4 * 8));
        if ((plVar2 == (longlong *)0x0) || (*(int *)(*plVar2 + 0x230) != *(int *)(param_1 + 0x230)))
        {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar3 = *(int *)(lVar1 + 0x149dd7e84) - 1;
          if (uVar3 != uVar4) {
            *(undefined8 *)(*(longlong *)(lVar1 + 0x149dd7e88) + (ulonglong)uVar4 * 8) =
                 *(undefined8 *)(*(longlong *)(lVar1 + 0x149dd7e88) + (ulonglong)uVar3 * 8);
          }
          LOCK();
          *(int *)(lVar1 + 0x149dd7e84) = *(int *)(lVar1 + 0x149dd7e84) + -1;
          UNLOCK();
        }
        uVar3 = *(uint *)(lVar1 + 0x149dd7e84);
      } while (uVar4 < uVar3);
    }
  }
  return uVar3;
}

