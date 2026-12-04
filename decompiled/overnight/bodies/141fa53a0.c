/* 141fa53a0 | Ghidra decompilation */

void FUN_141fa53a0(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  pcVar1 = *(code **)(lRam000000014aa56410 + 0x18);
  if (pcVar1 == ReadU32_74_145eb1410) {
    uVar2 = uRam000000014aa56484;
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
  uVar3 = uVar2 - uRam000000014aa5643c;
  if (uRam000000014aa56444 <= uVar2 - uRam000000014aa5643c) {
    uVar3 = uRam000000014aa56444;
  }
  uRam000000014aa5643c = uVar3 + uRam000000014aa5643c;
  uRam000000014aa56448 = uVar2 <= uRam000000014aa5643c;
  return;
}

