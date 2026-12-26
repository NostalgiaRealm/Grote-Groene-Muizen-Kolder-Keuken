
/* ==== FUN_004b3020 @ 004b3020 ==== 
 * signature: int __stdcall FUN_004b3020(short * param_1, char * param_2, int * param_3)
 * body: 004b3020-004b3082
 */

int FUN_004b3020(short *param_1,char *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_140 [56];
  byte local_108 [264];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_140);
  if (iVar2 == 0) {
    FUN_004b8590(param_2,(char *)local_108);
    sVar1 = FUN_00438660(local_108);
    *param_3 = (int)sVar1;
    if (sVar1 == 0) {
      iVar2 = -0x7ffbf440;
    }
    FUN_004b83d0((int)local_140);
  }
  return iVar2;
}


