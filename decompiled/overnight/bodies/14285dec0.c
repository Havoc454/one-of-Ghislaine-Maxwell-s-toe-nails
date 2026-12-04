/* 14285dec0 | Ghidra decompilation */

void FUN_14285dec0(void)

{
  longlong lVar1;
  
  puRam00000001478b12a0 = &UNK_1462f8b00;
  if (puRam00000001478b1388 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b1388)(puRam00000001478b1388,1);
  }
  puRam00000001478b1388 = (undefined8 *)0x0;
  lVar1 = FUN_140e8f270(uRam00000001478b1328,uRam00000001478b143a,0);
  if (lVar1 != 0) {
    FUN_141598750(0x1478b12a0,lVar1,1);
  }
  FUN_140c68af0(0x1478b1370);
  if (lRam00000001478b1378 != 0) {
    FreeGameMemory();
  }
  lRam00000001478b1378 = 0;
  uRam00000001478b1364 = 0;
  if (lRam00000001478b1368 != 0) {
    FreeGameMemory();
  }
  uRam00000001478b1360 = 0;
  lRam00000001478b1368 = 0;
  uRam00000001478b1354 = 0;
  if (lRam00000001478b1358 != 0) {
    FreeGameMemory();
  }
  uRam00000001478b1350 = 0;
  lRam00000001478b1358 = 0;
  uRam00000001478b1344 = 0;
  if (lRam00000001478b1348 != 0) {
    FreeGameMemory();
  }
  uRam00000001478b1340 = 0;
  lRam00000001478b1348 = 0;
  uRam00000001478b1334 = 0;
  if (lRam00000001478b1338 != 0) {
    FreeGameMemory();
  }
  uRam00000001478b1330 = 0;
  lRam00000001478b1338 = 0;
  return;
}

