
/* ==== FUN_0046c430 @ 0046c430 ==== 
 * signature: undefined __stdcall FUN_0046c430(void)
 * body: 0046c430-0046c562
 */

void FUN_0046c430(void)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0046c3a0();
  DAT_00510894 = FUN_004231e0(0xff,0x13f);
  DAT_00510898 = FUN_0046c390();
  DAT_0051089c = (uint *)FUN_0046c370();
  sVar1 = FUN_0042edf0(DAT_0051089c);
  FUN_0040ec30(sVar1);
  DAT_00510870 = 4000;
  DAT_0051086c = FUN_00410fa0(4000,1);
  DAT_00510874 = 0;
  DAT_00510878 = 0;
  puVar3 = &DAT_005108d0;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  DAT_00510880 = (uint *)FUN_00410fa0(0x400,4);
  DAT_00510884 = FUN_00401360(DAT_00510880);
  DAT_005108ee = 0;
  DAT_00510916 = 0;
  DAT_00510906 = 0;
  DAT_005108d0 = 0xffffffff;
  DAT_00510930 = 2;
  DAT_0051094e = 0x2c;
  DAT_0051092e = 4;
  DAT_0051094c = 0xffff;
  DAT_0051092a = 0;
  DAT_0051088c = FUN_0042eaf0();
  DAT_00510890 = FUN_0042eaf0();
  DAT_0051093c = 0;
  DAT_0051093a = 0x20;
  DAT_0051093e = 0;
  DAT_00510940 = FUN_0046c420();
  DAT_00510944 = 0;
  DAT_00510948 = 0xffffffff;
  FUN_0046bef0();
  FUN_0046b650();
  FUN_0046ced0();
  FUN_0046c8d0();
  return;
}


