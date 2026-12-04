/* 144646fe0 | Ghidra decompilation */

void FUN_144646fe0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong alStack_58 [6];
  
  lVar1 = *param_1;
  uVar3 = JumpTo_14522cfc0_14522cfb0(param_1[1],alStack_58,6);
  if (uVar3 != 0) {
    uVar6 = 0;
    do {
      lVar2 = alStack_58[uVar6];
      if ((lVar2 != 0) && ((*(uint *)(lVar2 + 0xb4) & 0x3e) == 0x38)) {
        lVar4 = FUN_1413a8320(*(undefined4 *)(lVar1 + 0x220),*(undefined1 *)(lVar1 + 0x270));
        if ((lVar4 != 0) && (lVar5 = FUN_1450bb780(*(undefined4 *)(lVar2 + 0x9c)), lVar5 != 0)) {
          FUN_1413b7360(lVar5,lVar4,2,0x112cbc3d);
        }
        if (*(char *)(lVar2 + 0x30) == '\x04') {
          FUN_1415267d0(*(undefined4 *)(lVar2 + 0x9c),0x4b,0);
        }
        FUN_141215fe0(lVar2,2);
        JumpTo_14300bd10_14031ebd0(lVar2,4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar3 != uVar6);
  }
  return;
}

