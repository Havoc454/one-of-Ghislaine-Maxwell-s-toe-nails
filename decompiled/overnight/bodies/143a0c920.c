/* 143a0c920 | Ghidra decompilation */

undefined1 (*) [32] FUN_143a0c920(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 (*in_RAX) [32];
  int iVar5;
  undefined1 auVar6 [32];
  
  if (param_1 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar6 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_1[3] = auVar6;
  param_1[2] = auVar6;
  auVar6 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_1[1] = auVar6;
  *param_1 = auVar6;
  *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
  *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(*param_2 + 8);
  if (param_1 != param_2) {
    uVar4 = *(undefined8 *)(*param_2 + 0x18);
    uVar3 = (uint)uVar4;
    *(uint *)(*param_1 + 0x18) = uVar3;
    if ((short)uVar4 != 0) {
      iVar5 = (uVar3 & 0xffff) << 2;
      uVar4 = AllocateGameMemory16(iVar5);
      *(undefined8 *)(*param_1 + 0x10) = uVar4;
      Import_memcpy_145f40560(uVar4,*(undefined8 *)(*param_2 + 0x10),iVar5);
    }
  }
  *(undefined8 *)param_1[1] = *(undefined8 *)param_2[1];
  *(undefined8 *)(param_1[1] + 8) = *(undefined8 *)(param_2[1] + 8);
  *(undefined8 *)(param_1[1] + 0x10) = *(undefined8 *)(param_2[1] + 0x10);
  *(undefined8 *)(param_1[1] + 0x18) = *(undefined8 *)(param_2[1] + 0x18);
  *(undefined4 *)param_1[2] = *(undefined4 *)param_2[2];
  *(undefined4 *)(param_1[2] + 4) = *(undefined4 *)(param_2[2] + 4);
  uVar4 = *(undefined8 *)(param_2[2] + 0x10);
  uVar1 = *(undefined8 *)(param_2[2] + 0x18);
  uVar2 = *(undefined8 *)param_2[3];
  *(undefined8 *)(param_1[2] + 8) = *(undefined8 *)(param_2[2] + 8);
  *(undefined8 *)(param_1[2] + 0x10) = uVar4;
  *(undefined8 *)(param_1[2] + 0x18) = uVar1;
  *(undefined8 *)param_1[3] = uVar2;
  uVar4 = *(undefined8 *)(param_2[3] + 0x10);
  *(undefined8 *)(param_1[3] + 8) = *(undefined8 *)(param_2[3] + 8);
  *(undefined8 *)(param_1[3] + 0x10) = uVar4;
  *(undefined8 *)(param_1[3] + 0x18) = *(undefined8 *)(param_2[3] + 0x18);
  return param_1;
}

