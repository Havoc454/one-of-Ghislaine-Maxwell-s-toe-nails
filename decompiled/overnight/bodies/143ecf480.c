/* 143ecf480 | Ghidra decompilation */

void FUN_143ecf480(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *(longlong *)(param_2 + 8);
  if (lVar2 != 0) {
    ReleaseGameString((GameString16 *)(lVar2 + 0x40));
    lVar3 = *(longlong *)(lVar2 + 0x38);
    uVar1 = *(uint *)(lVar2 + 0x34);
    if ((ulonglong)uVar1 != 0) {
      lVar4 = 0;
      do {
        *(undefined4 *)(lVar3 + 4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 8 + lVar4) = 0;
        lVar4 = lVar4 + 0x18;
      } while ((ulonglong)uVar1 * 0x18 != lVar4);
      lVar3 = *(longlong *)(lVar2 + 0x38);
    }
    *(undefined4 *)(lVar2 + 0x34) = 0;
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *(undefined8 *)(lVar2 + 0x38) = 0;
    lVar3 = *(longlong *)(lVar2 + 0x28);
    uVar1 = *(uint *)(lVar2 + 0x24);
    if ((ulonglong)uVar1 != 0) {
      lVar4 = 0;
      do {
        *(undefined4 *)(lVar3 + 0xc + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x10 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 8 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x10 + lVar4) = 0;
        lVar4 = lVar4 + 0x20;
      } while ((ulonglong)uVar1 * 0x20 != lVar4);
      lVar3 = *(longlong *)(lVar2 + 0x28);
    }
    *(undefined4 *)(lVar2 + 0x24) = 0;
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
    *(undefined4 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    lVar3 = *(longlong *)(lVar2 + 0x18);
    uVar1 = *(uint *)(lVar2 + 0x14);
    if ((ulonglong)uVar1 != 0) {
      lVar4 = 0;
      do {
        *(undefined4 *)(lVar3 + 0xc + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x10 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 8 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x10 + lVar4) = 0;
        lVar4 = lVar4 + 0x20;
      } while ((ulonglong)uVar1 * 0x20 != lVar4);
      lVar3 = *(longlong *)(lVar2 + 0x18);
    }
    *(undefined4 *)(lVar2 + 0x14) = 0;
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    lVar3 = *(longlong *)(lVar2 + 8);
    uVar1 = *(uint *)(lVar2 + 4);
    if ((ulonglong)uVar1 != 0) {
      lVar4 = 0;
      do {
        *(undefined4 *)(lVar3 + 0xc + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x10 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 8 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x10 + lVar4) = 0;
        lVar4 = lVar4 + 0x18;
      } while ((ulonglong)uVar1 * 0x18 != lVar4);
      lVar3 = *(longlong *)(lVar2 + 8);
    }
    *(undefined4 *)(lVar2 + 4) = 0;
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
    FreeGameMemory(lVar2,0x50);
  }
  ReleaseGameString((GameString16 *)(param_2 + 0x50));
  lVar2 = *(longlong *)(param_2 + 0x48);
  uVar1 = *(uint *)(param_2 + 0x44);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 4 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 8 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 8 + lVar3) = 0;
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  lVar2 = *(longlong *)(param_2 + 0x38);
  uVar1 = *(uint *)(param_2 + 0x34);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0xc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x10 + lVar3) = 0;
      lVar3 = lVar3 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  lVar2 = *(longlong *)(param_2 + 0x28);
  uVar1 = *(uint *)(param_2 + 0x24);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0xc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x10 + lVar3) = 0;
      lVar3 = lVar3 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x28);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  lVar2 = *(longlong *)(param_2 + 0x18);
  uVar1 = *(uint *)(param_2 + 0x14);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0xc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x10 + lVar3) = 0;
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

