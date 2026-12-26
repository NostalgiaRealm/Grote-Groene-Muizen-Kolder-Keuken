
/* ==== FUN_1170_06f4 @ 1170:06f4 ==== 
 * signature: undefined __stdcall16far FUN_1170_06f4(void)
 * body: 1170:06f4-1170:072e;1170:0730-1170:076c;1170:076e-1170:07a3
 */

undefined4 __stdcall16far FUN_1170_06f4(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int local_a;
  int iStack_4;
  
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  iVar1 = *(int *)(iVar5 + 0x12);
  uVar2 = *(undefined4 *)(iVar5 + 8);
  cVar3 = FUN_1158_0098(uVar2,param_2,param_3);
  if (cVar3 == '\0') {
    return 0xffffffff;
  }
  local_a = (int)uVar2;
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  puVar4 = (undefined4 *)(iVar1 * local_a + *(int *)(iVar5 + 0x10) + iVar5);
  iStack_4 = iVar1 >> 0xf;
  if (-1 < iVar1) {
    if (iVar1 == 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_1;
      return uVar2;
    }
    if (iVar1 == 2) {
      *(undefined2 *)puVar4 = *(undefined2 *)param_1;
      return uVar2;
    }
    if (iVar1 == 4) {
      *puVar4 = *param_1;
      return uVar2;
    }
  }
  FUN_1120_0d42(iVar1,iStack_4,puVar4,uVar6,param_1);
  return uVar2;
}


