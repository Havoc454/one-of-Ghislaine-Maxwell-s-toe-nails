/* 142e7f240 | Ghidra decompilation */

void FUN_142e7f240(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  
  piVar3 = piRam0000000149e407c0;
  uVar2 = uRam0000000149e407b8;
  uVar8 = 0;
  if ((ulonglong)uRam0000000149e407b8 == 0) {
code_r0x000142e807d1:
    if ((uint)uVar8 != uRam0000000149e407b8) {
      do {
        puVar1 = *(undefined8 **)(piVar3 + (uVar8 & 0xffffffff) * 4 + 2);
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        do {
          while( true ) {
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
            if (uVar7 < uVar2) break;
            if (uVar7 == uVar2) goto code_r0x000142e8080e;
          }
        } while (piVar3[(ulonglong)uVar7 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar5 = piRam0000000149e407c0;
    do {
      if (*piVar5 != 0) goto code_r0x000142e807d1;
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (uRam0000000149e407b8 != uVar8);
  }
code_r0x000142e8080e:
  piVar3 = piRam0000000149e407c0;
  if (iRam0000000149e407bc != 0) {
    piVar5 = piRam0000000149e407c0;
    iVar4 = iRam0000000149e407bc;
    do {
      if (*piVar5 != 0) {
        iVar4 = iVar4 + -1;
        *piVar5 = 0;
        iRam0000000149e407bc = iVar4;
      }
      piVar5 = piVar5 + 4;
    } while (iVar4 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory(piVar3);
  }
  uRam0000000149e407b8 = 0;
  piRam0000000149e407c0 = (int *)0x0;
  if (iRam0000000149e407ac != 0) {
    lVar6 = lRam0000000149e407b0 + 8;
    iVar4 = iRam0000000149e407ac;
    do {
      if (*(int *)(lVar6 + -8) != 0) {
        *(undefined4 *)(lVar6 + -8) = 0;
        FUN_142e808b0(lVar6);
        iVar4 = iRam0000000149e407ac + -1;
        iRam0000000149e407ac = iVar4;
      }
      lVar6 = lVar6 + 0x38;
    } while (iVar4 != 0);
  }
  if (lRam0000000149e407b0 != 0) {
    FreeGameMemory(lRam0000000149e407b0);
  }
  uRam0000000149e407a8 = 0;
  lRam0000000149e407b0 = 0;
  return;
}

