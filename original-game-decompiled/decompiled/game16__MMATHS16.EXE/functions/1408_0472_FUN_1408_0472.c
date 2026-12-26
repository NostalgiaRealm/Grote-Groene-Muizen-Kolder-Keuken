
/* ==== FUN_1408_0472 @ 1408:0472 ==== 
 * signature: undefined __stdcall16far FUN_1408_0472(void)
 * body: 1408:0472-1408:04d4;1408:04d6-1408:058c
 */

long __stdcall16far FUN_1408_0472(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_16 [2];
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_a;
  long local_6;
  
  local_6 = 0;
  if (*(char *)((int)*(undefined4 *)param_2 + 0xe) == '\x0f') {
    if ((*(byte *)((int)*(undefined4 *)param_2 + 0x38) & 1) == 0) {
      local_6 = FUN_1450_2e80(local_16,unaff_SS,*(undefined4 *)((int)*(undefined4 *)param_2 + 0x18))
      ;
      if (local_6 == 0) {
        FUN_13d8_08c4(0x10,0,local_16,unaff_SS,0xc,*(undefined4 *)param_2);
      }
      else {
        lVar4 = FUN_11e0_0e4a(0x10,0,local_16,unaff_SS,0xc,*(undefined4 *)param_2);
        if (lVar4 == 0x10) {
          local_6 = 0;
        }
      }
      if (local_6 == 0) {
        *(undefined2 *)((int)*(undefined4 *)param_2 + 0x30) = local_16[0];
        *(undefined2 *)((int)*(undefined4 *)param_2 + 0x32) = local_12;
        *(undefined2 *)((int)*(undefined4 *)param_2 + 0x34) = local_e;
        *(undefined2 *)((int)*(undefined4 *)param_2 + 0x36) = local_a;
        pbVar1 = (byte *)((int)*(undefined4 *)param_2 + 0x38);
        *pbVar1 = *pbVar1 | 1;
      }
    }
    if ((*(byte *)((int)*(undefined4 *)param_2 + 0x38) & 1) == 0) {
      FUN_1010_0d48(0x10,0x10,0xfff0fff0,param_1);
    }
    else {
      iVar2 = *param_2;
      iVar3 = ((int *)param_2)[1];
      *param_1 = *(undefined4 *)(iVar2 + 0x30);
      ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 0x34);
    }
  }
  return local_6;
}


