/* 141fa54e0 | Ghidra decompilation */

void FUN_141fa54e0(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  pcVar1 = *(code **)(lRam000000014aa56620 + 0x18);
  if (pcVar1 == ReadU32_74_145eb1410) {
    uVar2 = uRam000000014aa56694;
  }
  else if (pcVar1 == ReadGlobalU32_14aa56000_14506a1f0) {
    uVar2 = ReadGlobalU32_14aa56000_14506a1f0();
  }
  else if (pcVar1 == ReadGlobalU32_14aa553c4_14506a1e0) {
    uVar2 = ReadGlobalU32_14aa553c4_14506a1e0();
  }
  else {
    uVar2 = (*pcVar1)();
  }
  uVar3 = uVar2 - uRam000000014aa5664c;
  if (uRam000000014aa56654 <= uVar2 - uRam000000014aa5664c) {
    uVar3 = uRam000000014aa56654;
  }
  uRam000000014aa5664c = uVar3 + uRam000000014aa5664c;
  uRam000000014aa56658 = uVar2 <= uRam000000014aa5664c;
  return;
}

