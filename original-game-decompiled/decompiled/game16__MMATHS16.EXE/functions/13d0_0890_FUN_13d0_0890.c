
/* ==== FUN_13d0_0890 @ 13d0:0890 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0890(void)
 * body: 13d0:0890-13d0:08c8;13d0:08ca-13d0:08db
 */

void __stdcall16far FUN_13d0_0890(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  cVar3 = FUN_13d0_0000(iVar1,iVar2);
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(iVar1 + 0x26);
    return;
  }
  (param_1 + 0xd)[0] = -0x430;
  (param_1 + 0xd)[1] = 1;
  return;
}


