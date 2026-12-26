
/* ==== FUN_1000_9ca8 @ 1000:9ca8 ==== 
 * signature: undefined __cdecl16near FUN_1000_9ca8(void)
 * body: 1000:9ca8-1000:9d73
 */

int __cdecl16near
FUN_1000_9ca8(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_228 [512];
  undefined1 local_28 [32];
  int local_8;
  undefined2 local_4;
  
  uVar4 = param_2;
  _WSPRINTF();
  uVar3 = 0x1000;
  local_8 = GETPRIVATEPROFILESTRING
                      (0x1070,DAT_1008_03ea,DAT_1008_03ec,param_5,param_3,param_4,0xb1f2,0x1000,
                       local_28,unaff_SS,0xb1f4);
  if ((*param_3 == '\x7f') && (local_8 == 1)) {
    LOADSTRING(0x1070,param_5,param_3,param_4,param_2);
  }
  else {
    while( true ) {
      lVar2 = FUN_1000_0ff2(param_3,param_4,0x7c,uVar3,uVar4);
      local_4 = (undefined2)((ulong)lVar2 >> 0x10);
      iVar1 = (int)lVar2;
      if (lVar2 == 0) break;
      LSTRCPY(0x1070,iVar1 + 1,local_4,local_228);
      LSTRCPY(0x1070,0xb1fe,0x1000,iVar1);
      LSTRCPY(0x1070,local_228,unaff_SS,iVar1 + 2);
    }
  }
  return local_8;
}


