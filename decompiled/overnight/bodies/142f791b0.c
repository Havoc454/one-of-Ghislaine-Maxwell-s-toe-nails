/* 142f791b0 | Ghidra decompilation */

void FUN_142f791b0(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uStack_24;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 == 0x5c5e314c) {
    lVar2 = FUN_1403c5d60(*(undefined4 *)(param_1 + 0x20));
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0x30) == '\x03')) {
      FUN_142f80600(param_1,&uStack_24);
      if ((uStack_24 >> 0xb & 1) == 0) {
        FUN_142f80630(0x5c5e314c,uVar1,lVar2,*(undefined4 *)(param_1 + 0x40));
        *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x20;
      }
    }
  }
  return;
}

