/* 142f669e0 | Ghidra decompilation */

void FUN_142f669e0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  FUN_142efdb60();
  if (uRam0000000149e25434 != 0) {
    plVar2 = plRam0000000149e25438;
    plVar4 = plRam0000000149e25438;
    uVar3 = uRam0000000149e25434;
    do {
      uVar5 = (ulonglong)uVar3;
      if (plVar4 == plVar2 + uVar5 * 2) {
        return;
      }
      if (*(int *)((longlong)plVar4 + 0xc) == *(int *)(param_2 + 8)) {
        lVar1 = *plVar4;
        if (lVar1 != 0) {
          FUN_142effba0(lVar1);
          FreeGameMemory(lVar1,0x128);
          uVar5 = (ulonglong)uRam0000000149e25434;
          plVar2 = plRam0000000149e25438;
        }
        Import_memmove_145f40570
                  (plVar4,plVar4 + 2,(longlong)plVar2 + (uVar5 * 0x10 - (longlong)(plVar4 + 2)));
        uVar3 = uRam0000000149e25434 - 1;
        plVar2 = plRam0000000149e25438;
        uRam0000000149e25434 = uVar3;
      }
      else {
        plVar4 = plVar4 + 2;
      }
    } while (uVar3 != 0);
  }
  return;
}

