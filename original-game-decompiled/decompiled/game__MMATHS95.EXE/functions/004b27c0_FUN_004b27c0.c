
/* ==== FUN_004b27c0 @ 004b27c0 ==== 
 * signature: undefined4 __stdcall FUN_004b27c0(undefined4 param_1, byte * param_2, int param_3)
 * body: 004b27c0-004b28a7
 */

undefined4 FUN_004b27c0(undefined4 param_1,byte *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte local_108 [264];
  
  switch(param_1) {
  case 1:
    uVar2 = FUN_004b8460(s_Projector_0051a054,(char *)param_2,param_3);
    return uVar2;
  default:
    return 0x80040013;
  case 4:
    FUN_00427a30(&DAT_00512bf0,local_108);
    uVar2 = FUN_004b84a0(local_108,param_2,param_3);
    return uVar2;
  case 5:
    uVar2 = FUN_004b8460(s_Director_0051a048,(char *)param_2,param_3);
    return uVar2;
  case 6:
    break;
  }
  cVar1 = FUN_004c88e0(local_108,0);
  if (cVar1 != '\0') {
    uVar2 = FUN_004b84a0(local_108,param_2,param_3);
    return uVar2;
  }
  *param_2 = 0;
  return 0x80040014;
}


