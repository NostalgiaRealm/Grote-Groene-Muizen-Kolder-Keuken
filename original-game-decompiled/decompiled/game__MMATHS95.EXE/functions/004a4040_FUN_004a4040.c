
/* ==== FUN_004a4040 @ 004a4040 ==== 
 * signature: int __stdcall FUN_004a4040(undefined4 param_1, int * param_2)
 * body: 004a4040-004a40f0
 */

int FUN_004a4040(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar2 = FUN_004010c0(param_1);
  if (*param_2 != 100) {
    return -0x7ffbf445;
  }
  if (param_2[1] != 0x24e) {
    return -0x7ffbf444;
  }
  puVar1 = (undefined4 *)(iVar2 + 0x14);
  FUN_00407fb0(param_1,&local_6);
  uStack_4 = (undefined2)*puVar1;
  uStack_2 = (undefined2)((uint)*puVar1 >> 0x10);
  iVar3 = FUN_004b9610((HPALETTE)param_2[2],puVar1);
  if (iVar3 == 0) {
    FUN_0041fb50((undefined4 *)&uStack_4);
    FUN_004a3f60(iVar2);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 8;
    FUN_004421c0(param_1,0x2004);
  }
  else {
    *puVar1 = CONCAT22(uStack_2,uStack_4);
  }
  FUN_00407db0(param_1,local_6);
  return iVar3;
}


