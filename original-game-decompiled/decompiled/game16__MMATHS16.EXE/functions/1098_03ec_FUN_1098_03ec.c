
/* ==== FUN_1098_03ec @ 1098:03ec ==== 
 * signature: undefined __stdcall16far FUN_1098_03ec(void)
 * body: 1098:03ec-1098:0412;1098:0414-1098:047e;1098:0480-1098:052a
 */

undefined4 * __stdcall16far
FUN_1098_03ec(undefined1 *param_1,uint *param_2,undefined2 param_3,int param_4,long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  undefined4 local_e;
  undefined2 uStack_8;
  int iStack_4;
  
  local_e = (undefined4 *)0x0;
  iStack_4 = 0;
  do {
    uVar5 = (uint)((ulong)*param_5 >> 0x10);
    puVar3 = (undefined4 *)(undefined4 *)*param_5;
    if (*param_5 != 0) {
      puVar2 = (undefined4 *)local_e;
      do {
        if (*(int *)((int)puVar3 + iStack_4 + 8) != -1) {
          if (*(int *)((int)puVar3 + iStack_4 + 8) == param_4) {
            *param_2 = (uint)*(byte *)((int)puVar3 + 0x59);
            LSTRCPY(unaff_CS,(undefined4 *)CONCAT22(uVar5,puVar3 + 6));
            return (undefined4 *)CONCAT22(uVar5,puVar3);
          }
          if ((local_e._2_2_ == 0 && puVar2 == (undefined4 *)0x0) &&
             (*(int *)((int)puVar3 + iStack_4 + 8) == 1)) {
            local_e = (undefined4 *)((ulong)uVar5 << 0x10);
            puVar2 = puVar3;
          }
        }
        puVar1 = puVar3;
        uVar5 = (uint)((ulong)*puVar1 >> 0x10);
        puVar3 = (undefined4 *)(undefined4 *)*puVar1;
      } while (uVar5 != 0 || puVar3 != (undefined4 *)0x0);
      local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar2);
    }
    iStack_4 = iStack_4 + 2;
  } while (iStack_4 < 0x10);
  uVar4 = 0x1220;
  lVar6 = FUN_1220_06bc();
  if (lVar6 == 0) {
    if (local_e == (undefined4 *)0x0) {
      *param_2 = 0;
      *param_1 = 0;
      local_e = (undefined4 *)CONCAT22(uVar5,puVar3);
    }
  }
  else {
    *param_2 = (uint)*(byte *)((int)lVar6 + 0xb);
    *param_1 = 0;
    uVar4 = 0x1348;
    local_e = (undefined4 *)FUN_1348_045c(*param_2,param_3,*param_5);
  }
  uStack_8 = (undefined2)((ulong)local_e >> 0x10);
  if (local_e != (undefined4 *)0x0) {
    *param_2 = (uint)*(byte *)((int)(undefined4 *)local_e + 0x59);
    LSTRCPY(uVar4,(undefined4 *)local_e + 6,uStack_8);
  }
  return local_e;
}


