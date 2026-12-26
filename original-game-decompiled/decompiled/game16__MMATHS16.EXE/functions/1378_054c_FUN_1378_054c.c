
/* ==== FUN_1378_054c @ 1378:054c ==== 
 * signature: undefined __stdcall16far FUN_1378_054c(void)
 * body: 1378:054c-1378:06d8;1378:06da-1378:072c
 */

void __stdcall16far FUN_1378_054c(int param_1,long *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 local_10;
  undefined1 local_e;
  undefined2 local_c;
  undefined2 local_4;
  
  if (((param_3 != 0 || param_2 != (long *)0x0) && (*param_2 != 0)) &&
     (*(int *)((int)*param_2 + 0x42) == 0)) {
    if (param_1 == 0) {
      if ((*(byte *)((int)*param_2 + 0x24) & 1) == 0) {
        return;
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_1090_0a3a(param_2,param_3);
      local_4 = (undefined2)((ulong)puVar5 >> 0x10);
      if ((*(byte *)((int)*param_2 + 0x24) & 1) != 0) {
        return;
      }
      if (((*(byte *)((int)*param_2 + 0x46) & 1) == 0) && (puVar5 != (undefined4 *)0x0)) {
        if (*(int *)((int)*puVar5 + 2) == 1) {
          uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar2 = (int)*param_2;
          uVar4 = *(undefined2 *)(iVar2 + 0x20);
          local_4 = *(undefined2 *)(iVar2 + 0x22);
          uVar3 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
          iVar2 = (int)DAT_1610_2944;
          local_10 = *(undefined2 *)(iVar2 + 0x44);
          local_e = *(undefined1 *)(iVar2 + 0x46);
          local_c = *(undefined2 *)(iVar2 + 0x4a);
          *(undefined2 *)((int)*param_2 + 0x20) = 0;
          uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar2 = (int)*param_2;
          *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(iVar2 + 0x3c);
          FUN_10a8_112c(param_2,param_3,1,&local_10,unaff_SS,7);
          *(undefined2 *)((int)*param_2 + 0x20) = uVar4;
          *(undefined2 *)((int)*param_2 + 0x22) = local_4;
          FUN_10a8_112c(param_2,param_3,1,&local_10,unaff_SS,7);
          pbVar1 = (byte *)((int)*param_2 + 0x46);
          *pbVar1 = *pbVar1 | 1;
        }
        else {
          FUN_1378_28f2(param_2,param_3);
        }
      }
      if ((0 < *(int *)((int)*param_2 + 0x3c)) &&
         (uVar4 = (undefined2)((ulong)*param_2 >> 0x10), iVar2 = (int)*param_2,
         *(int *)(iVar2 + 0x20) != *(int *)(iVar2 + 0x22))) {
        FUN_1378_28f2(param_2,param_3);
      }
      pbVar1 = (byte *)((int)*param_2 + 0x24);
      *pbVar1 = *pbVar1 | 1;
    }
    FUN_10a0_03e6();
    FUN_10a0_01d2(0,0x10000,param_2,param_3);
    if (param_1 == 0) {
      FUN_10a8_0cea(0x88a,0x1350,(*(byte *)((int)*param_2 + 0x24) & 4) == 4,param_2,param_3);
      pbVar1 = (byte *)((int)*param_2 + 0x24);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      FUN_10a8_0cea(0x88a,0x1350,1,param_2,param_3);
      SETFOCUS(0x10a8,*(undefined2 *)((int)DAT_1610_07f2 + 6));
    }
    FUN_10a0_01d2(0,0,param_2,param_3);
    FUN_10a0_03e6();
  }
  return;
}


