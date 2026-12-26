
/* ==== FUN_1018_07c2 @ 1018:07c2 ==== 
 * signature: undefined __stdcall16far FUN_1018_07c2(void)
 * body: 1018:07c2-1018:0875
 */

void __stdcall16far FUN_1018_07c2(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_e;
  undefined4 local_a;
  
  iVar2 = 6;
  local_a = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1498));
  local_e = (char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0xca8));
  do {
    uVar3 = (undefined2)((ulong)local_e >> 0x10);
    pcVar1 = (char *)local_e;
    uVar4 = (undefined2)((ulong)local_a >> 0x10);
    if (((pcVar1[-0x630] != *local_e) || (*(int *)(pcVar1 + 2) != *(int *)(pcVar1 + -0x62e))) ||
       (*(int *)(pcVar1 + 4) != *(int *)(pcVar1 + -0x62c))) {
      if (((*local_e != '\0') && (*(int *)(pcVar1 + 2) == *local_a)) &&
         (*(int *)(pcVar1 + 4) == ((int *)local_a)[1])) {
        FUN_1258_0d0c(iVar2,param_1);
      }
      if (pcVar1[-0x630] != '\0') {
        FUN_1070_034e(iVar2,param_1);
      }
    }
    local_a = (int *)CONCAT22(uVar4,(int *)local_a + 6);
    local_e = (char *)CONCAT22(uVar3,pcVar1 + 0x18);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  return;
}


