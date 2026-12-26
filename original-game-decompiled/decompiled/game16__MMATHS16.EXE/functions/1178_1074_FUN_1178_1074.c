
/* ==== FUN_1178_1074 @ 1178:1074 ==== 
 * signature: undefined __stdcall16far FUN_1178_1074(void)
 * body: 1178:1074-1178:10d2;1178:10d4-1178:114e
 */

void __stdcall16far
FUN_1178_1074(char param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  lVar1 = *(long *)((int)*param_3 + 8);
  FUN_1178_0fc0();
  local_6 = 0;
  uStack_8 = (int)((ulong)lVar1 >> 0x10);
  if ((-1 < lVar1) && ((0 < uStack_8 || (local_a = (int)lVar1, local_a != 0)))) {
    iVar4 = 0;
    do {
      uVar2 = *(undefined4 *)((int)*param_3 + iVar4 + 0x14);
      cVar3 = FUN_1178_103a(param_2,(int)uVar2);
      if (cVar3 != '\0') {
        if (param_1 == '\0') {
          cVar3 = FUN_1400_0046(uVar2);
          if (cVar3 == '\0') break;
        }
        else {
          FUN_1390_065a(uVar2);
        }
      }
      iVar4 = iVar4 + 4;
      local_6 = local_6 + 1;
    } while (local_6 < lVar1);
  }
  FUN_1178_102a();
  local_6 = local_6 + -1;
  if (-1 < local_6) {
    iVar4 = (int)local_6 << 2;
    do {
      uVar2 = *(undefined4 *)((int)*param_3 + iVar4 + 0x14);
      cVar3 = FUN_1178_103a(param_2,(int)uVar2);
      if (cVar3 != '\0') {
        FUN_1400_0178(uVar2);
      }
      iVar4 = iVar4 + -4;
      local_6 = local_6 + -1;
    } while (-1 < local_6);
  }
  return;
}


