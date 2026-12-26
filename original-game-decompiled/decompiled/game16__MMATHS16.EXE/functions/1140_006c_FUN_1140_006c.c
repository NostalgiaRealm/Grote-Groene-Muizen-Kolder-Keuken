
/* ==== FUN_1140_006c @ 1140:006c ==== 
 * signature: undefined __stdcall16far FUN_1140_006c(void)
 * body: 1140:006c-1140:00de;1140:00e0-1140:00ea;1140:00ec-1140:017d
 */

void __stdcall16far
FUN_1140_006c(int *param_1,int param_2,int param_3,undefined2 param_4,int param_5,
             undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  if (param_6 == (undefined4 *)0x0) {
    FUN_1010_0d76(local_6,unaff_SS,&param_6,unaff_SS,*DAT_1610_0804);
  }
  if (param_5 != 0) {
    param_2 = 8;
  }
  iVar2 = param_3;
  iVar1 = FUN_10b8_0582(param_4);
  iVar2 = FUN_1018_00d4(iVar1,iVar2);
  *param_1 = iVar2;
  puVar3 = (undefined4 *)param_6;
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  if (iVar1 == 1) {
    *(undefined2 *)(puVar3 + 8) = 2;
  }
  else {
    if (iVar1 == 2) goto LAB_1140_00fb;
    if (iVar1 == 4) {
      *(undefined2 *)(puVar3 + 8) = 0x10;
    }
    else {
      if (iVar1 != 8) {
        puVar3[8] = 0;
        goto LAB_1140_00fb;
      }
      *(undefined2 *)(puVar3 + 8) = 0x100;
    }
  }
  *(undefined2 *)((int)puVar3 + 0x22) = 0;
LAB_1140_00fb:
  *param_6 = 0x28;
  puVar3[1] = (long)param_3;
  *(int *)(puVar3 + 2) = param_2;
  *(int *)((int)puVar3 + 10) = param_2 >> 0xf;
  *(undefined2 *)(puVar3 + 3) = 1;
  puVar3[4] = 0;
  *(int *)((int)puVar3 + 0xe) = iVar1;
  puVar3[5] = (long)*param_1 * (long)param_2;
  puVar3[6] = 0xaf0;
  puVar3[7] = 0xaf0;
  puVar3[9] = 0;
  return;
}


