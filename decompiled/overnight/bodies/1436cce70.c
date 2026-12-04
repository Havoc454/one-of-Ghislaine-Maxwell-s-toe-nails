/* 1436cce70 | Ghidra decompilation */

void FUN_1436cce70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  if (lVar1 != 0) {
    ReleaseGameString((GameString16 *)(lVar1 + 0x58));
    ReleaseGameString((GameString16 *)(lVar1 + 0x20));
    ReleaseGameString((GameString16 *)(lVar1 + 8));
    FreeGameMemory(lVar1,0x68);
  }
  if (*(longlong *)(param_2 + 0x80) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x80),0xc);
  }
  if (*(longlong *)(param_2 + 0x88) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x88),0x24);
  }
  if (*(longlong *)(param_2 + 0x90) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x90),0x28);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xa0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xa8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if (*(longlong *)(param_2 + 200) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 200),0x20);
  }
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0xd0),8);
  }
  if (*(longlong *)(param_2 + 0xd8) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0xd8),8);
  }
  lVar1 = *(longlong *)(param_2 + 0xe0);
  if (lVar1 != 0) {
    FUN_14369bbf0(lVar1);
    FreeGameMemory(lVar1,0x38);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xe8);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_140164010(*puVar2);
    FreeGameMemory(puVar2,0x20);
  }
  if (*(longlong *)(param_2 + 0xf0) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0xf0),4);
  }
  if ((*(short *)(param_2 + 0x132) != 0) && (*(longlong *)(param_2 + 0x128) != 0)) {
    FreeGameMemory();
  }
  FUN_140c99be0(param_2 + 0x110);
  if (*(longlong *)(param_2 + 0x118) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined4 *)(param_2 + 0x104) = 0;
  if (*(longlong *)(param_2 + 0x108) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x100) = 0;
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (*(longlong *)(param_2 + 0xc0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

