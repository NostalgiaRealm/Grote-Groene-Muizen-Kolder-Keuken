
/* ==== FUN_0040a740 @ 0040a740 ==== 
 * signature: undefined __stdcall FUN_0040a740(short * param_1, byte * param_2)
 * body: 0040a740-0040a77c
 */

void FUN_0040a740(short *param_1,byte *param_2)

{
  int iVar1;
  
  if ((DAT_005193c8 == 0) || (iVar1 = FUN_0040a320(param_1,(char *)param_2), iVar1 == 0)) {
    FUN_0040e210(2,param_2);
    FUN_00414520(4,param_1);
  }
  return;
}


