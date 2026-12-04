/* 141fa5290 | Ghidra decompilation */

void FUN_141fa5290(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  pcVar1 = *(code **)(lRam000000014aa56540 + 0x18);
  if (pcVar1 == ReadU32_74_145eb1410) {
    uVar2 = uRam000000014aa565b4;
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
  uVar3 = uVar2 - uRam000000014aa5656c;
  if (uRam000000014aa56574 <= uVar2 - uRam000000014aa5656c) {
    uVar3 = uRam000000014aa56574;
  }
  uRam000000014aa5656c = uVar3 + uRam000000014aa5656c;
  uRam000000014aa56578 = uVar2 <= uRam000000014aa5656c;
  return;
}

