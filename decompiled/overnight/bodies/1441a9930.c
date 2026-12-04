/* 1441a9930 | Ghidra decompilation */

void FUN_1441a9930(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar1 = *(uint *)(param_2 + 0x44);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x48);
    lVar7 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar7);
      if (lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0xc) = 0;
        if (*(longlong *)(lVar3 + 0x10) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar3,0x50);
      }
      lVar7 = lVar7 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar7);
  }
  if (*(longlong *)(param_2 + 0x5918) != 0) {
    FUN_14017dc60(*(longlong *)(param_2 + 0x5918),1);
    *(undefined8 *)(param_2 + 0x5918) = 0;
  }
  JumpTo_140b90060_140dc6ee0(param_2 + 0x5a84);
  FUN_140b935b0(param_2 + 0x5a70);
  if (*(longlong *)(param_2 + 0x5a78) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x5a78) = 0;
  JumpTo_140c41c80_140c41c40(param_2 + 0x5a5c);
  lVar2 = *(longlong *)(param_2 + 0x5a40);
  if ((ulonglong)*(uint *)(param_2 + 0x5a38) != 0) {
    lVar7 = lVar2 + 0x2c;
    lVar3 = (ulonglong)*(uint *)(param_2 + 0x5a38) * 0x410 + lVar2;
    do {
      lVar6 = 0;
      lVar4 = lVar7;
      do {
        if (!SBORROW1('\0',*(char *)(lVar2 + lVar6))) {
          *(undefined1 *)(lVar2 + lVar6) = 0x80;
          FUN_140b935b0(lVar4 + 0x14);
          if (*(longlong *)(lVar4 + 0x1c) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar4 + 0x1c) = 0;
          JumpTo_140c41c80_140c41c40(lVar4);
        }
        lVar6 = lVar6 + 1;
        lVar4 = lVar4 + 0x40;
      } while (lVar6 != 0x10);
      lVar2 = lVar2 + 0x410;
      lVar7 = lVar7 + 0x410;
    } while (lVar2 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x5a40);
  }
  *(undefined4 *)(param_2 + 0x5a3c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x5a38) = 0;
  *(undefined8 *)(param_2 + 0x5a40) = 0;
  FUN_144e510e0(param_2 + 0x59f0);
  FUN_144e510e0(param_2 + 0x59c8);
  FUN_144e510e0(param_2 + 0x59a0);
  FUN_144e510e0(param_2 + 0x5978);
  FUN_144e510e0(param_2 + 0x5950);
  if (*(longlong *)(param_2 + 0x5920) != 0) {
    FUN_1450cb0e0(*(longlong *)(param_2 + 0x5920),param_2 + 0x5920);
  }
  *(undefined8 *)(param_2 + 0x5920) = 0;
  *(undefined4 *)(param_2 + 0x5904) = 0;
  if (*(longlong *)(param_2 + 0x5908) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x5900) = 0;
  *(undefined8 *)(param_2 + 0x5908) = 0;
  *(undefined4 *)(param_2 + 0x58f4) = 0;
  if (*(longlong *)(param_2 + 0x58f8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x58f0) = 0;
  *(undefined8 *)(param_2 + 0x58f8) = 0;
  FUN_1441a9650(param_2 + 0x2ea0);
  FUN_1441a9650(param_2 + 0x410);
  FUN_14141d420(param_2 + 0x368);
  *(undefined4 *)(param_2 + 0x344) = 0;
  if (*(longlong *)(param_2 + 0x348) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x340) = 0;
  *(undefined8 *)(param_2 + 0x348) = 0;
  FUN_14141d420(param_2 + 0x2b8);
  *(undefined4 *)(param_2 + 0x294) = 0;
  if (*(longlong *)(param_2 + 0x298) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x290) = 0;
  *(undefined8 *)(param_2 + 0x298) = 0;
  FUN_14141d420(param_2 + 0x208);
  *(undefined4 *)(param_2 + 0x1e4) = 0;
  if (*(longlong *)(param_2 + 0x1e8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1e0) = 0;
  *(undefined8 *)(param_2 + 0x1e8) = 0;
  if (*(short *)(param_2 + 0x13a) != 0) {
    FUN_145743780(*(undefined8 *)(param_2 + 0x130));
  }
  *(undefined8 *)(param_2 + 0xb0) = 8;
  *(undefined8 *)(param_2 + 0x98) = 2;
  if ((*(short *)(param_2 + 0x82) != 0) && (*(longlong *)(param_2 + 0x78) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x6a) != 0) && (*(longlong *)(param_2 + 0x60) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  uVar1 = *(uint *)(param_2 + 0x30);
  if (uVar1 != 0) {
    uVar5 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x28) + uVar5 * 8);
      if (lVar2 != 0) {
        do {
          lVar7 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar7;
        } while (lVar7 != 0);
        uVar1 = *(uint *)(param_2 + 0x30);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

