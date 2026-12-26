
/* ==== FUN_0044c140 @ 0044c140 ==== 
 * signature: undefined __stdcall FUN_0044c140(int * param_1, undefined4 * param_2)
 * body: 0044c140-0044c192
 */

void FUN_0044c140(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar2 = FUN_00435150(2,4,&local_4);
  if ((char)uVar2 != '\0') {
    if (0 < local_4) {
      if (local_4 <= *(int *)(*param_1 + 8)) {
        iVar1 = *param_1 + local_4 * 8;
        uVar2 = *(undefined4 *)(iVar1 + 0x10);
        *param_2 = *(undefined4 *)(iVar1 + 0xc);
        param_2[1] = uVar2;
        return;
      }
    }
    FUN_004ddfe0(0x3c);
  }
  return;
}


