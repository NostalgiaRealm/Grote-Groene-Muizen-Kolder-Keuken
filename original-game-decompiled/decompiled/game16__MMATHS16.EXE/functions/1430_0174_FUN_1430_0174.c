
/* ==== FUN_1430_0174 @ 1430:0174 ==== 
 * signature: undefined __stdcall16far FUN_1430_0174(void)
 * body: 1430:0174-1430:01eb
 */

void __stdcall16far FUN_1430_0174(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_4 [2];
  
  if (*(char *)((int)param_1 + 0x16fb) == '\0') {
    uVar2 = FUN_1068_082c(1,0x14);
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    *(int *)(param_1 + 3) = (int)uVar2;
    *(int *)((int)param_1 + 0xe) = iVar1;
    if (iVar1 != 0 || *(int *)(param_1 + 3) != 0) {
      FUN_1010_0446(local_4,unaff_SS,param_1[3]);
      FUN_14c0_0052(param_1[3]);
      FUN_1010_0474(local_4,unaff_SS,param_1[3]);
      param_1[4] = *param_1;
      *(undefined1 *)((int)param_1 + 0x16fb) = 1;
    }
  }
  return;
}


