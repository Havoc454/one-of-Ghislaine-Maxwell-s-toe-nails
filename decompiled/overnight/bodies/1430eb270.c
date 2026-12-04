/* 1430eb270 | Ghidra decompilation */

void FUN_1430eb270(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar5 = *(longlong *)(param_2 + 0x38);
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x1c) = 0;
    if (*(longlong *)(lVar5 + 0x20) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(undefined8 *)(lVar5 + 0x20) = 0;
    *(undefined4 *)(lVar5 + 0xc) = 0;
    if (*(longlong *)(lVar5 + 0x10) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar5,0x28);
  }
  FUN_1430eaeb0(param_2 + 0x28);
  lVar5 = *(longlong *)(param_2 + 0x20);
  if ((ulonglong)*(uint *)(param_2 + 0x18) != 0) {
    lVar8 = (ulonglong)*(uint *)(param_2 + 0x18) * 400 + lVar5;
    do {
      lVar3 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar5 + lVar3))) {
          *(undefined1 *)(lVar5 + lVar3) = 0x80;
          puVar1 = (undefined4 *)(lVar5 + 0x18 + lVar3 * 0x18);
          lVar2 = *(longlong *)(puVar1 + 2);
          if ((ulonglong)(uint)puVar1[1] != 0) {
            lVar4 = (ulonglong)(uint)puVar1[1] * 0x30;
            do {
              FUN_1416ae6c0(lVar2);
              lVar2 = lVar2 + 0x30;
              lVar4 = lVar4 + -0x30;
            } while (lVar4 != 0);
            lVar2 = *(longlong *)(puVar1 + 2);
          }
          puVar1[1] = 0;
          if (lVar2 != 0) {
            FreeGameMemory(lVar2);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 2) = 0;
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x10);
      lVar5 = lVar5 + 400;
    } while (lVar5 != lVar8);
    lVar5 = *(longlong *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  lVar5 = *(longlong *)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar8 = (ulonglong)*(uint *)(param_2 + 0xc) * 0x38 + lVar5;
    do {
      FUN_1430eaeb0(lVar5 + 0x28);
      lVar3 = *(longlong *)(lVar5 + 0x20);
      if ((ulonglong)*(uint *)(lVar5 + 0x18) != 0) {
        lVar2 = (ulonglong)*(uint *)(lVar5 + 0x18) * 400 + lVar3;
        do {
          lVar4 = 0;
          do {
            if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
              *(undefined1 *)(lVar3 + lVar4) = 0x80;
              puVar1 = (undefined4 *)(lVar3 + 0x18 + lVar4 * 0x18);
              lVar7 = *(longlong *)(puVar1 + 2);
              if ((ulonglong)(uint)puVar1[1] != 0) {
                lVar6 = (ulonglong)(uint)puVar1[1] * 0x30;
                do {
                  FUN_1416ae6c0(lVar7);
                  lVar7 = lVar7 + 0x30;
                  lVar6 = lVar6 + -0x30;
                } while (lVar6 != 0);
                lVar7 = *(longlong *)(puVar1 + 2);
              }
              puVar1[1] = 0;
              if (lVar7 != 0) {
                FreeGameMemory(lVar7);
              }
              *puVar1 = 0;
              *(undefined8 *)(puVar1 + 2) = 0;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 != 0x10);
          lVar3 = lVar3 + 400;
        } while (lVar3 != lVar2);
        lVar3 = *(longlong *)(lVar5 + 0x20);
      }
      *(undefined4 *)(lVar5 + 0x1c) = 0;
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      FUN_145ed3be0(lVar5 + 8);
      lVar5 = lVar5 + 0x38;
    } while (lVar5 != lVar8);
    lVar5 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

