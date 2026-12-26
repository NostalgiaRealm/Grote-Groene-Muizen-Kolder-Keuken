
/* ==== FUN_1388_1ec8 @ 1388:1ec8 ==== 
 * signature: undefined __stdcall16far FUN_1388_1ec8(void)
 * body: 1388:1ec8-1388:1f2f
 */

int __stdcall16far
FUN_1388_1ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  iVar1 = FUN_1398_0178(param_1,*(undefined4 *)(iVar2 + 0xe));
  if (iVar1 == 0) {
    local_a = param_3;
    local_6 = param_2;
    if (*(char *)(iVar2 + 0x6a) != '\0') {
      FUN_1148_1986(8,8,0x988,0x1610,&local_a,unaff_SS);
    }
    iVar1 = FUN_1398_0000(8,&local_a,unaff_SS,*(undefined4 *)(iVar2 + 0xe));
  }
  return iVar1;
}


