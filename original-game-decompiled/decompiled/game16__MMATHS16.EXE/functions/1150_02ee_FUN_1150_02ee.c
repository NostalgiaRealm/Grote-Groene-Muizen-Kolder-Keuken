
/* ==== FUN_1150_02ee @ 1150:02ee ==== 
 * signature: undefined __stdcall16far FUN_1150_02ee(void)
 * body: 1150:02ee-1150:0358;1150:035a-1150:0387
 */

int __stdcall16far FUN_1150_02ee(undefined2 param_1,int param_2,int param_3)

{
  long lVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = 1;
  local_8 = 1;
  local_6 = 1;
  local_4 = 1;
  FUN_1098_08f0();
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
  if ((lVar1 != 0) && (*(long *)((int)lVar1 + 0x28) != 0)) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 0x28);
    iVar3 = (*(code *)*puVar2)(0x1098,local_12);
    return iVar3;
  }
  iVar3 = FUN_1150_029a(local_12,unaff_SS,&local_6,unaff_SS,&local_a,unaff_SS,param_3 + param_2,
                        param_1);
  return iVar3 + *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x129);
}


