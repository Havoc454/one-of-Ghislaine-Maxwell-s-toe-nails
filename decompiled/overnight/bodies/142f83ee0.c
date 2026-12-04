/* 142f83ee0 | Ghidra decompilation */

void FUN_142f83ee0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_140a0aa60(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar2 != 0) {
    cVar1 = FUN_1440d0510(lVar2,0);
    if (cVar1 != '\0') {
      *(undefined8 *)(lVar2 + 0x400) = 0;
      *(undefined8 *)(lVar2 + 0x408) = 0;
      *(undefined8 *)(lVar2 + 0x410) = 0;
      *(undefined8 *)(lVar2 + 0x418) = 0;
      *(undefined8 *)(lVar2 + 0x3e0) = 0;
      *(undefined8 *)(lVar2 + 1000) = 0;
      *(undefined8 *)(lVar2 + 0x3f0) = 0;
      *(undefined8 *)(lVar2 + 0x3f8) = 0;
      *(undefined8 *)(lVar2 + 0x420) = 0xffffffff0001ffff;
      return;
    }
  }
  return;
}

