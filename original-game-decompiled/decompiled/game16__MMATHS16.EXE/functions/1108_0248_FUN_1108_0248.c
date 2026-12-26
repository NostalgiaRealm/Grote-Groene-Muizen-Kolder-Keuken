
/* ==== FUN_1108_0248 @ 1108:0248 ==== 
 * signature: undefined __stdcall16far FUN_1108_0248(void)
 * body: 1108:0248-1108:02b9
 */

void __stdcall16far FUN_1108_0248(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  pcVar2 = (char *)param_1;
  if (*param_1 == -1) {
    iVar1 = -1;
    do {
      pcVar2 = pcVar2 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    } while (*pcVar2 != '\0');
  }
  iVar1 = FUN_1088_0c6c();
  if (iVar1 != 0) {
    local_6 = 0;
  }
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_13e0_07fe(0,local_6,param_2,0xe,(int)param_3,uVar3,6);
  FUN_1220_0868(4,(int)param_3,uVar3);
  return;
}


