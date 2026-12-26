
/* ==== FUN_004b3360 @ 004b3360 ==== 
 * signature: int __stdcall FUN_004b3360(short * param_1, char * param_2, char param_3)
 * body: 004b3360-004b33c9
 */

int FUN_004b3360(short *param_1,char *param_2,char param_3)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 local_140 [56];
  byte local_108 [264];
  
  pbVar3 = (byte *)0x0;
  iVar2 = FUN_004b82d0(param_1,(int)local_140);
  if (iVar2 == 0) {
    if (param_2 != (char *)0x0) {
      FUN_004b8590(param_2,(char *)local_108);
      pbVar3 = local_108;
    }
    sVar1 = FUN_004c0ab0(pbVar3,(int *)0x0,param_3);
    if (sVar1 != 0) {
      iVar2 = -0x7ffbf822;
    }
    FUN_004b83d0((int)local_140);
  }
  return iVar2;
}


