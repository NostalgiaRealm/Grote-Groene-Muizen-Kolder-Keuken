
/* ==== FUN_004b3420 @ 004b3420 ==== 
 * signature: int __stdcall FUN_004b3420(short * param_1, int * param_2)
 * body: 004b3420-004b3489
 */

int FUN_004b3420(short *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    if ((*param_2 == 0x234) || (*param_2 == 0x240)) {
      if (param_2[1] == 0x243) {
        iVar2 = FUN_004ecf50();
        param_2[2] = iVar2;
        if (iVar2 == 0) {
          iVar1 = -0x7ffbfffe;
        }
      }
      else {
        iVar1 = -0x7ffbf444;
      }
    }
    else {
      iVar1 = -0x7ffbf445;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


