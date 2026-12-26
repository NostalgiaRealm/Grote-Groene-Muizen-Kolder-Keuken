
/* ==== FUN_13d8_1232 @ 13d8:1232 ==== 
 * signature: undefined __stdcall16far FUN_13d8_1232(void)
 * body: 13d8:1232-13d8:12fd
 */

void __stdcall16far FUN_13d8_1232(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  local_14 = param_2;
  local_12 = param_1;
  puVar3 = (undefined4 *)FUN_1050_0000(local_6,2);
  local_c = *puVar3;
  iVar1 = *(int *)((int)puVar3 + 2);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    lVar4 = FUN_1010_0122((int)local_c,iVar1);
    local_4 = (undefined2)((ulong)lVar4 >> 0x10);
    if (lVar4 == 0) break;
    cVar2 = FUN_1040_0e20(&local_8,unaff_SS,local_c);
    if ((cVar2 != '\0') && (*(long *)((int)lVar4 + 0x14) != 0)) {
      local_e = (undefined2)local_c;
      cVar2 = FUN_14c0_069e(0x11a8,0x13d8,&local_14,unaff_SS,1,(int)lVar4 + 0x14,local_4,0);
      if (cVar2 != '\0') {
        FUN_1220_0868(4,local_c);
      }
      FUN_1040_0c48(local_8,local_c);
      if (DAT_1610_2d6a != 0) {
        return;
      }
    }
    puVar3 = (undefined4 *)FUN_14a0_07d2(local_6,2,local_c);
    local_c = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
  }
  return;
}


