/* 142fcd8f0 | Ghidra decompilation */

longlong FUN_142fcd8f0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145ed12d0();
  FUN_145ed13a0(param_2 + 0x90);
  FUN_145ed1460(param_2 + 0x180);
  FUN_145ed14c0(param_2 + 0x1d8);
  FUN_145ed1510(param_2 + 0x224);
  *(undefined1 *)(param_2 + 0x26c) = 1;
  *(undefined8 *)(param_2 + 0x270) = 0x3dcccccd3dcccccd;
  *(undefined8 *)(param_2 + 0x278) = 0x3e8000003ecccccd;
  *(undefined8 *)(param_2 + 0x280) = 0x3f8ccccd3f4ccccd;
  *(undefined8 *)(param_2 + 0x288) = 0x3f8ccccd3f4ccccd;
  *(undefined8 *)(param_2 + 0x290) = 0x4270000040a00000;
  *(undefined8 *)(param_2 + 0x298) = 0x1f441a00000;
  *(undefined4 *)(param_2 + 0x2a0) = 5000;
  *(undefined8 *)(param_2 + 0x2a4) = 0x3f80000042c80000;
  *(undefined8 *)(param_2 + 0x2ac) = 0x3e99999a3e99999a;
  *(undefined8 *)(param_2 + 0x2b4) = 0x3e4ccccd3e99999a;
  *(undefined8 *)(param_2 + 700) = 0x3f4000003e99999a;
  *(undefined8 *)(param_2 + 0x2c4) = 0x3dcccccd3e99999a;
  *(undefined8 *)(param_2 + 0x2cc) = 0x40a000003a83126f;
  *(undefined8 *)(param_2 + 0x2d4) = 0x3f33333340400000;
  *(undefined8 *)(param_2 + 0x2dc) = 0x3f3333333fd33333;
  *(undefined8 *)(param_2 + 0x2e4) = 0x3f0000003fc00000;
  *(undefined8 *)(param_2 + 0x2ec) = 0xbf800000;
  *(undefined8 *)(param_2 + 0x2f4) = 0xbe4ccccd3e4ccccd;
  *(undefined8 *)(param_2 + 0x2fc) = 0x3f1000003e4ccccd;
  *(undefined4 *)(param_2 + 0x304) = 1000;
  *(undefined8 *)(param_2 + 0x308) = 0x3f8000003f000000;
  *(undefined8 *)(param_2 + 0x310) = 0x3f3333333f000000;
  *(undefined8 *)(param_2 + 0x318) = 0x400000003f800000;
  *(undefined4 *)(param_2 + 800) = 0x3f000000;
  *(undefined8 *)(param_2 + 0x330) = 0xbdcccccd00000000;
  *(undefined8 *)(param_2 + 0x338) = 0;
  *(undefined1 *)(param_2 + 0x340) = 0;
  *(undefined8 *)(param_2 + 0x344) = 0x3fc0000042700000;
  *(undefined8 *)(param_2 + 0x34c) = 0x3fc0000040400000;
  *(undefined8 *)(param_2 + 0x354) = 0x3c23d70a3f800000;
  *(undefined8 *)(param_2 + 0x35c) = 1000;
  *(undefined4 *)(param_2 + 0x364) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x368),"CarriablePrompt",0xf);
  *(undefined4 *)(param_2 + 0x378) = 0x10101;
  *(undefined2 *)(param_2 + 0x37c) = 1;
  *(undefined1 *)(param_2 + 0x37e) = 0;
  *(undefined8 *)(param_2 + 0x380) = 0xbe570a3d3f666666;
  *(undefined8 *)(param_2 + 0x388) = 0x3f666666be99999a;
  *(undefined8 *)(param_2 + 0x390) = 0x3e4ccccdbe23d70a;
  *(undefined8 *)(param_2 + 0x398) = 0xbe23d70a3d4ccccd;
  *(undefined8 *)(param_2 + 0x3a0) = 0x3e3333333de147ae;
  *(undefined8 *)(param_2 + 0x3a8) = 0x3de147aebe99999a;
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  *(undefined8 *)(param_2 + 0x3b0) = 0x3d99999abe19999a;
  *(undefined8 *)(param_2 + 0x3b8) = 0xbe19999abe19999a;
  *(undefined4 *)(param_2 + 0x3c0) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x3c8) = 1;
  *(undefined1 *)(param_2 + 0x3cc) = 1;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x3d0) = uVar1;
  *(undefined4 *)(param_2 + 0x3d8) = 0x3f000000;
  *(undefined2 *)(param_2 + 0x3dc) = 0x100;
  *(undefined4 *)(param_2 + 0x3e0) = 0x3e800000;
  *(undefined2 *)(param_2 + 0x3e4) = 0x101;
  *(undefined8 *)(param_2 + 1000) = 0x3dcccccd3e4ccccd;
  *(undefined8 *)(param_2 + 0x3f0) = 0x3da3d70a43960000;
  *(undefined8 *)(param_2 + 0x3f8) = 0x3e4ccccd3e19999a;
  *(undefined8 *)(param_2 + 0x400) = 0x7d03fc00000;
  *(undefined8 *)(param_2 + 0x408) = 0x3e8000009c4;
  *(undefined8 *)(param_2 + 0x410) = 0x3f00000040800000;
  *(undefined8 *)(param_2 + 0x418) = 0x3f80000042b40000;
  *(undefined8 *)(param_2 + 0x420) = 0x3ca3d70a3c23d70a;
  *(undefined8 *)(param_2 + 0x428) = 0x3d4ccccd;
  *(undefined4 *)(param_2 + 0x430) = 0xfa;
  *(undefined4 *)(param_2 + 0x3c4) = 0xbaa7e618;
  return param_2;
}

