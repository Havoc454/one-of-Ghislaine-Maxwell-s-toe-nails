/* 142f70d40 | Ghidra decompilation */

void FUN_142f70d40(int *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar4 = (ulonglong)(uint)(*param_1 * 10) * 0x28 + lRam0000000147eff120;
  uVar6 = uVar4 + (ulonglong)uRam0000000147efe944 * -0x28;
  if (uVar4 < (ulonglong)uRam0000000147efe944 * 0x28 + uRam0000000147efe948) {
    uVar6 = uVar4;
  }
  iVar5 = 0;
  uVar4 = uVar6;
  do {
    if (uVar4 == uRam0000000147efe948 + (ulonglong)uRam0000000147efe944 * 0x28) {
      uVar4 = uRam0000000147efe948;
    }
    if ((iVar5 != 0) && (uVar4 == uVar6)) {
      return;
    }
    bVar2 = FUN_142f70d50(uVar4);
    bVar1 = *(byte *)(uVar4 + 0x21);
    if ((byte)((bVar1 & 4) >> 2 & (bVar2 ^ bVar1 ^ 1)) == 0) {
      *(byte *)(uVar4 + 0x21) = bVar1 & 0xfa | bVar2 | 4;
      if (0x27ffd8 < (longlong)(uVar4 - uRam0000000147efe948)) {
        return;
      }
      uVar3 = uRam0000000147eff0a0;
      do {
        if (uVar3 == uRam0000000147eff09c) goto code_r0x00014054ba16;
        LOCK();
        bVar7 = uVar3 == uRam0000000147eff0a0;
        if (bVar7) {
          uRam0000000147eff0a0 = uVar3 + 1;
        }
        else {
          uVar3 = uRam0000000147eff0a0;
        }
        UNLOCK();
      } while (!bVar7);
      *(short *)((ulonglong)uVar3 * 2 + 0x147eff0a4) =
           (short)(uVar4 - uRam0000000147efe948 >> 3) * -0x3333;
    }
code_r0x00014054ba16:
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 + 0x28;
    if (iVar5 == 10) {
      return;
    }
  } while( true );
}

