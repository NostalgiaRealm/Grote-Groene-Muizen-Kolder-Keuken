
/* ==== FUN_00431860 @ 00431860 ==== 
 * signature: short __stdcall FUN_00431860(int param_1, int param_2, short * param_3)
 * body: 00431860-00431937
 */

short FUN_00431860(int param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint *local_4;
  
  sVar1 = DAT_005108b6;
  sVar3 = 0;
  sVar2 = FUN_0042edf0(DAT_0051089c);
  if (-1 < sVar2) {
    FUN_0040ec30(sVar2);
    sVar3 = FUN_004316a0(param_1,param_2,sVar2,&local_4);
    if ((sVar3 == 0) && (local_4 != (uint *)0x0)) {
      iVar4 = FUN_00410d10(local_4);
      if (0 < iVar4) {
        uVar5 = FUN_00433e50(param_1,*(uint *)(*local_4 + 0x20));
        sVar3 = (short)uVar5;
        if (sVar3 == 0) {
          FUN_0040eb00(DAT_005108a8);
          *(uint **)(*DAT_0051089c + 0x1e + sVar2 * 0x16) = local_4;
          DAT_005108a8 = local_4;
          FUN_00433f60(local_4);
          sVar3 = FUN_00433d40(param_1,*(int *)(*local_4 + 0x1c));
        }
      }
    }
  }
  *param_3 = sVar2;
  FUN_0040ec30(sVar1);
  return sVar3;
}


