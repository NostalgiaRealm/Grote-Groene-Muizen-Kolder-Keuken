
/* ==== FUN_1000_a59c @ 1000:a59c ==== 
 * signature: undefined __cdecl16near FUN_1000_a59c(void)
 * body: 1000:a59c-1000:a762
 */

void __cdecl16near
FUN_1000_a59c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_502 [511];
  char acStack_303 [257];
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  iVar1 = FUN_1000_9a9a(param_1,param_2,param_3,param_4,0);
  uVar2 = param_1;
  uVar4 = param_2;
  if (iVar1 == 0) {
    FUN_1000_a764(local_102);
    iVar1 = FUN_1000_9a9a(param_1,param_2,local_102);
    uVar2 = param_3;
    uVar4 = param_4;
    if (iVar1 != 0) {
      DAT_1008_06e2 = 1;
      FUN_1000_8a7a(param_1,param_2);
      LSTRCPY(unaff_CS,local_102,unaff_SS,local_202);
      LSTRCPY(0x1070,param_3,param_4,acStack_303 + 1);
      FUN_1000_98a4(local_202);
      FUN_1000_98a4(acStack_303 + 1);
      if (DAT_1008_03d0 == 1) {
        FUN_1000_aa18(DAT_1008_0720,DAT_1008_0722,6,0,3,0,local_202);
        return;
      }
      if (DAT_1008_03d0 != 2) {
        FUN_1000_a7b0(acStack_303 + 1);
        _WSPRINTF(0x1070,local_502);
        GETWINDOWSDIRECTORY(0x1070,0x100,acStack_303 + 1);
        iVar1 = LSTRLEN(0x1070,acStack_303 + 1);
        if (acStack_303[iVar1] != '\\') {
          LSTRCAT(0x1070,0xad2c,0x1000,acStack_303 + 1);
        }
        LSTRCAT(0x1070,0xb8c8,0x1000,acStack_303 + 1);
        iVar1 = _LOPEN(0x1070,1,acStack_303 + 1);
        if (iVar1 == -1) {
          iVar1 = _LCREAT(0x1070,0,acStack_303 + 1);
        }
        else {
          _LLSEEK(0x1070,2,0,0);
        }
        if (iVar1 != -1) {
          puVar3 = local_502;
          uVar2 = LSTRLEN(0x1070,puVar3);
          _LWRITE(0x1070,uVar2,unaff_SS,puVar3);
          _LCLOSE(0x1070,iVar1);
        }
        return;
      }
      WRITEPRIVATEPROFILESTRING
                (0x1070,0xb89c,0x1000,local_202,unaff_SS,acStack_303 + 1,unaff_SS,0xb8a8);
      return;
    }
  }
  FUN_1000_8a7a(uVar2,uVar4);
  return;
}


