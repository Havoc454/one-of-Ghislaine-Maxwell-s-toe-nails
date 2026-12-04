/* 145edb8a0 | Ghidra decompilation */

void FUN_145edb8a0(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  bool bVar6;
  
  if ((code *)*param_1 != JumpTo_144e98350_144e98340) {
                    /* WARNING: Could not recover jumptable at 0x000145edb8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_2,param_3);
    return;
  }
  lVar4 = *(longlong *)(param_3 + 0x90);
  if (*(char *)(lVar4 + 0x411) != '\x01') {
    uVar5 = (uint)*(ulonglong *)(lVar4 + 0x180) & 0x38000000;
    if ((POPCOUNT(uVar5) == 1) &&
       (((*(char *)(lVar4 + 0x411) != '\x02' || (*(int *)(param_3 + 0x380) != 1)) &&
        (*(longlong *)
          (*(longlong *)(lVar4 + 0x188) +
          POPCOUNT((ulonglong)uVar5 - 1 & *(ulonglong *)(lVar4 + 0x180)) * 8) != 0)))) {
      uVar2 = FUN_144e98420(param_2);
      uVar3 = FUN_14501ab80(param_3);
      lVar4 = (ulonglong)*pbRam000000014a943ab0 * 0x10;
      uVar5 = *(uint *)(lVar4 + 0x149dd7e84);
      do {
        if (uVar5 == *(uint *)(lVar4 + 0x149dd7e80)) {
          return;
        }
        LOCK();
        uVar1 = *(uint *)(lVar4 + 0x149dd7e84);
        bVar6 = uVar5 == uVar1;
        if (bVar6) {
          *(uint *)(lVar4 + 0x149dd7e84) = uVar5 + 1;
        }
        else {
          uVar5 = uVar1;
        }
        UNLOCK();
      } while (!bVar6);
      *(ulonglong *)(*(longlong *)(lVar4 + 0x149dd7e88) + (ulonglong)uVar5 * 8) =
           CONCAT44(uVar3,uVar2);
    }
  }
  return;
}

