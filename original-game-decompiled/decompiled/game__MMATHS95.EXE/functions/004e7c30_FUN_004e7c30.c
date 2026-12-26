
/* ==== FUN_004e7c30 @ 004e7c30 ==== 
 * signature: undefined __stdcall FUN_004e7c30(int * param_1, short param_2, char param_3, int * param_4)
 * body: 004e7c30-004e7cb8
 */

void FUN_004e7c30(int *param_1,short param_2,char param_3,int *param_4)

{
  short sVar1;
  undefined4 uVar2;
  int local_8;
  int local_4;
  
  uVar2 = FUN_004156f0(param_1,&local_4);
  if (((char)uVar2 != '\0') && (param_2 == 1)) {
    if (param_3 == '\0') {
      sVar1 = FUN_004ee290(local_4);
      param_4[1] = (int)sVar1;
    }
    else {
      uVar2 = FUN_004156f0(param_4,&local_8);
      if ((char)uVar2 != '\0') {
        if (local_8 < 0x100) {
          if (local_8 < 0) {
            local_8 = 0;
          }
        }
        else {
          local_8 = 0xff;
        }
        FUN_004ee2b0(local_4,local_8);
        return;
      }
    }
  }
  return;
}


