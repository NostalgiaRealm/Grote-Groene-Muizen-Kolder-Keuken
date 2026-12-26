
/* ==== FUN_00468c60 @ 00468c60 ==== 
 * signature: int __stdcall FUN_00468c60(byte * param_1)
 * body: 00468c60-00468d44
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00468c60(byte *param_1)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  uint3 uVar3;
  bool bVar4;
  short local_10c [2];
  byte local_108 [264];
  
  sVar1 = FUN_00454980(0x73797376,(int *)&DAT_00512530);
  if (sVar1 != 0) {
    _DAT_00512530 = 0;
  }
  DAT_00512bec = 0x6ff < DAT_00512530;
  FUN_00468bc0(param_1,_DAT_00512530);
  FUN_0044e5a0((LPSTR)local_108,(LPCSTR)0x0);
  FUN_0042b030((char *)local_108,local_108);
  FUN_00427cc0(&DAT_00512bf0,local_108,2);
  sVar1 = FUN_00454980(0x71642020,(int *)local_10c);
  bVar4 = sVar1 != 0;
  if (bVar4) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT22(extraout_var,local_10c[0]);
  }
  DAT_00512ab1 = !bVar4 && 0x1ff < local_10c[0];
  DAT_00512ab0 = !bVar4 && 0xff < local_10c[0];
  DAT_0051261d = 0;
  uVar3 = (uint3)((uint)uVar2 >> 8);
  if ((!bVar4 && 0xff < local_10c[0]) && (bVar4 || 0x1ff >= local_10c[0])) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}


