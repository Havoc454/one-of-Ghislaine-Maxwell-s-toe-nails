/* 143a0e980 | Ghidra decompilation */

void FUN_143a0e980(longlong *param_1,ushort param_2,undefined8 *param_3,uint *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)((uint)param_2 * 0x120);
  lVar3 = *(longlong *)(*param_1 + 0xd0);
  puVar1 = (undefined8 *)(lVar3 + 0xd0 + uVar6);
  uVar5 = puVar1[1];
  *param_3 = *puVar1;
  param_3[1] = uVar5;
  fVar2 = *(float *)(lVar3 + 0xb0 + uVar6);
  auVar4 = vcmpss_avx(ZEXT416((uint)fVar2),ZEXT816(0),4);
  *param_4 = auVar4._0_4_ & (uint)(*(float *)(lVar3 + 0xac + uVar6) / fVar2);
  return;
}

