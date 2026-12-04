/* 144752150 | Ghidra decompilation */

void FUN_144752150(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0xb268) < 3) {
    *(undefined4 *)(lVar1 + 0xb268) = 3;
    FUN_14595d420(lVar1,1);
  }
  lVar3 = FUN_1451ad2b0(*(undefined4 *)(lVar1 + 0x2a78));
  if (((lVar3 != 0) && (lVar3 = FUN_140d01e10(*(undefined4 *)(lVar3 + 0x9c)), lVar3 != 0)) &&
     (*(int *)(lVar3 + 0x5f84) < 3)) {
    FUN_140e4f470(lVar3,3,0,1);
  }
  uVar2 = ReadGlobalU32_14a955174_144fd53c0();
  *(undefined4 *)(lVar1 + 0xb1dc) = uVar2;
  *(byte *)(lVar1 + 0xb242) = *(byte *)(lVar1 + 0xb242) & 0xfb;
  return;
}

