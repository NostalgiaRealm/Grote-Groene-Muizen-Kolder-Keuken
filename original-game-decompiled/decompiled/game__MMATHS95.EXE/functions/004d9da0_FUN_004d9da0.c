
/* ==== FUN_004d9da0 @ 004d9da0 ==== 
 * signature: undefined __stdcall FUN_004d9da0(int * param_1)
 * body: 004d9da0-004d9e49
 */

void FUN_004d9da0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18 [2];
  int local_10 [4];
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  iVar3 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_20 = *(int *)(iVar3 + 8);
  local_1c = *(undefined4 *)(iVar3 + 0xc);
  uVar2 = FUN_004d9b00(&local_20,local_10);
  if ((char)uVar2 == '\0') {
    FUN_004ddfb0(0xe);
    return;
  }
  FUN_004d9d40(param_1,local_18);
  local_20 = 4;
  cVar1 = FUN_004cc970(local_18,local_10);
  local_1c = (int)cVar1;
  FUN_004106f0(&local_20);
  return;
}


