/* 1431c70d0 | Ghidra decompilation */

void FUN_1431c70d0(undefined8 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  
  iVar5 = param_2[1];
  if (iVar5 != 0) {
    piVar8 = *(int **)(param_2 + 2);
    do {
      if (*piVar8 != 0) {
        *piVar8 = 0;
        uVar1 = *(ushort *)((longlong)piVar8 + 0x1a);
        if (uVar1 != 0) {
          lVar3 = *(longlong *)(piVar8 + 4);
          lVar7 = lVar3;
          do {
            uVar2 = *(ushort *)(lVar7 + 0x1a);
            if (uVar2 != 0) {
              lVar4 = *(longlong *)(lVar7 + 0x10);
              lVar6 = 0;
              do {
                if ((*(short *)(lVar4 + 0x12 + lVar6) != 0) &&
                   (*(longlong *)(lVar4 + 8 + lVar6) != 0)) {
                  FreeGameMemory();
                }
                lVar6 = lVar6 + 0x20;
              } while ((ulonglong)uVar2 * 0x20 != lVar6);
              if (lVar4 != 0) {
                FreeGameMemory(lVar4);
              }
            }
            lVar7 = lVar7 + 0x20;
          } while (lVar7 != (ulonglong)uVar1 * 0x20 + lVar3);
          if (lVar3 != 0) {
            FreeGameMemory(lVar3);
          }
          iVar5 = param_2[1];
        }
        iVar5 = iVar5 + -1;
        param_2[1] = iVar5;
      }
      piVar8 = piVar8 + 8;
    } while (iVar5 != 0);
  }
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

