
/* ==== FUN_004b2e60 @ 004b2e60 ==== 
 * signature: int __stdcall FUN_004b2e60(short * param_1, char * param_2, undefined4 * param_3)
 * body: 004b2e60-004b2f34
 */

int FUN_004b2e60(short *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined1 local_240 [56];
  byte local_208 [256];
  byte local_108 [264];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_240);
  if (iVar1 == 0) {
    sVar3 = 1;
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        FUN_004a2b80(sVar3,local_108);
        FUN_004b84a0(local_108,local_208,0xff);
        uVar2 = FUN_004b8610(param_2,(char *)local_208);
        if ((char)uVar2 != '\0') {
          param_3[1] = (int)sVar3;
          goto LAB_004b2ef1;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
    iVar1 = -0x7ffbf43c;
LAB_004b2ef1:
    FUN_004b83d0((int)local_240);
  }
  *param_3 = *(undefined4 *)param_1;
  if (iVar1 != 0) {
    uVar2 = FUN_004406c0();
    param_3[1] = (int)(short)uVar2;
  }
  return iVar1;
}


