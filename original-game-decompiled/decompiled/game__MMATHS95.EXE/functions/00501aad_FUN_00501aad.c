
/* ==== FUN_00501aad @ 00501aad ==== 
 * signature: float10 __cdecl FUN_00501aad(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 00501aad-00501b43
 */

float10 __cdecl
FUN_00501aad(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  byte local_24;
  
  bVar1 = FUN_00501e56(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfe;
    FUN_00501b44(local_5c,&param_7,param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_00502195(param_1);
  if ((DAT_0051d2f8 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_005020ae(iVar2,param_2);
  }
  else {
    FUN_00502142(iVar2);
    FUN_005019c1();
    fVar3 = (float10)(double)CONCAT44(param_6,param_5);
  }
  return fVar3;
}


