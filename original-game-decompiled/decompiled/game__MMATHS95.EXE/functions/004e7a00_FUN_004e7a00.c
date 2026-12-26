
/* ==== FUN_004e7a00 @ 004e7a00 ==== 
 * signature: undefined __stdcall FUN_004e7a00(int * param_1, int * param_2, undefined2 param_3, char param_4, int * param_5)
 * body: 004e7a00-004e7c14
 */

void FUN_004e7a00(int *param_1,int *param_2,undefined2 param_3,char param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint *local_114;
  short local_110 [2];
  int local_10c;
  byte local_108 [264];
  
  FUN_004e78e0(param_2,(int *)&local_114);
  if ((DAT_005108fc == 0) &&
     (FUN_004e7850((int *)local_114,param_1,(int *)local_110), DAT_005108fc == 0)) {
    switch(param_3) {
    case 1:
      if (param_4 == '\0') {
        FUN_004ef2f0((int *)local_114,local_110[0],local_108);
        FUN_0041cc80(param_5,local_108);
        return;
      }
      uVar2 = FUN_004159c0(param_5);
      if ((char)uVar2 != '\0') {
        FUN_00414420((undefined4 *)param_5[1],local_108);
        FUN_004ef310((int *)local_114,local_110[0],(int)local_108);
        return;
      }
      break;
    case 2:
      if (param_4 == '\0') {
        cVar1 = FUN_004ef330((int *)local_114,local_110[0]);
        param_5[1] = (int)cVar1;
        return;
      }
      uVar2 = FUN_004156f0(param_5,&local_10c);
      if ((char)uVar2 != '\0') {
        FUN_004ef350((int *)local_114,local_110[0],'\x01' - (local_10c == 0));
        return;
      }
      break;
    case 3:
      if (param_4 == '\0') {
        cVar1 = FUN_004ef370((int *)local_114,local_110[0]);
        param_5[1] = (int)cVar1;
        return;
      }
      uVar2 = FUN_004156f0(param_5,&local_10c);
      if ((char)uVar2 != '\0') {
        FUN_004ef390((int *)local_114,local_110[0],'\x01' - (local_10c == 0));
        return;
      }
      break;
    case 4:
      if (param_4 == '\0') {
        iVar3 = FUN_004ef3b0((int *)local_114,local_110[0]);
        param_5[1] = iVar3;
        if (iVar3 != 0) {
          *param_5 = 1;
        }
      }
      else {
        uVar2 = FUN_004159c0(param_5);
        if ((char)uVar2 != '\0') {
          FUN_004ef3d0(local_114,local_110[0],(uint *)param_5[1]);
          return;
        }
      }
    }
  }
  return;
}


