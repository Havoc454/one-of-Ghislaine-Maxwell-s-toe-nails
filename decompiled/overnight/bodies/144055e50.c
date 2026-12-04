/* 144055e50 | Ghidra decompilation */

void FUN_144055e50(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    plVar7 = *(longlong **)(param_2 + 0x10);
    plVar1 = plVar7 + *(uint *)(param_2 + 0xc);
    do {
      lVar4 = *plVar7;
      if (lVar4 != 0) {
        uVar3 = *(ushort *)(lVar4 + 0x50);
        if (uVar3 != 0) {
          lVar5 = 8;
          uVar6 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x48) + lVar5);
            if (lVar2 != 0) {
              FUN_1439ce180(lVar2);
              FreeGameMemory(lVar2,0x90);
              uVar3 = *(ushort *)(lVar4 + 0x50);
            }
            uVar6 = uVar6 + 1;
            lVar5 = lVar5 + 0x10;
          } while (uVar6 < uVar3);
        }
        FUN_14501e9e0(lVar4 + 0x58);
        if ((*(short *)(lVar4 + 0x52) != 0) && (*(longlong *)(lVar4 + 0x48) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar4,0x80);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar1);
  }
  uVar3 = *(ushort *)(param_2 + 0x40);
  if (uVar3 != 0) {
    lVar4 = 8;
    uVar6 = 0;
    do {
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x38) + lVar4);
      if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 4) = 0;
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar5,0x18);
        uVar3 = *(ushort *)(param_2 + 0x40);
      }
      uVar6 = uVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar6 < uVar3);
  }
  uVar3 = *(ushort *)(param_2 + 0x28);
  if (uVar3 != 0) {
    lVar4 = 8;
    uVar6 = 0;
    do {
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar4);
      if (lVar5 != 0) {
        FreeGameMemory(lVar5,8);
        uVar3 = *(ushort *)(param_2 + 0x28);
      }
      uVar6 = uVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar6 < uVar3);
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

