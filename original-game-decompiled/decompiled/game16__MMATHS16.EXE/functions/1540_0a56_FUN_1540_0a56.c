
/* ==== FUN_1540_0a56 @ 1540:0a56 ==== 
 * signature: undefined __stdcall16far FUN_1540_0a56(void)
 * body: 1540:0a56-1540:0aba;1540:0abc-1540:0ad3
 */

void __stdcall16far FUN_1540_0a56(undefined4 param_1,char param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_a [2];
  long local_6;
  
  cVar1 = FUN_1090_02c6(local_a,unaff_SS,param_4);
  if ((cVar1 != '\0') && (param_3 == 1)) {
    if (param_2 == '\0') {
      iVar2 = FUN_1588_0110();
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      *(int *)((int)param_1 + 4) = iVar2;
      *(int *)((int)param_1 + 6) = iVar2 >> 0xf;
    }
    else {
      cVar1 = FUN_1090_02c6(&local_6,unaff_SS,param_1);
      if (cVar1 != '\0') {
        if (local_6 < 0x100) {
          if (local_6 < 0) {
            local_6 = 0;
          }
        }
        else {
          local_6 = 0xff;
        }
        FUN_1588_012a((undefined2)local_6,local_a[0]);
        return;
      }
    }
  }
  return;
}


