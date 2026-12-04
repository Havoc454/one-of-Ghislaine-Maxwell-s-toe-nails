/* 144f11e40 | Ghidra decompilation */

void FUN_144f11e40(longlong *param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  bool bVar4;
  
  lVar2 = *param_1;
  uVar3 = *(uint *)(lVar2 + 0x29734);
  do {
    if (uVar3 == *(uint *)(lVar2 + 0x29730)) {
      return;
    }
    LOCK();
    uVar1 = *(uint *)(lVar2 + 0x29734);
    bVar4 = uVar3 == uVar1;
    if (bVar4) {
      *(uint *)(lVar2 + 0x29734) = uVar3 + 1;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar4);
  *(undefined4 *)(*(longlong *)(lVar2 + 0x29738) + (ulonglong)uVar3 * 4) = param_2;
  return;
}

