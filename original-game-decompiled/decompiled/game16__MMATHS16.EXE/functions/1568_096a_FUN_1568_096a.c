
/* ==== FUN_1568_096a @ 1568:096a ==== 
 * signature: undefined __stdcall16far FUN_1568_096a(void)
 * body: 1568:096a-1568:0a90
 */

undefined4 * __stdcall16far FUN_1568_096a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  undefined1 local_6c [14];
  char local_5e;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_2c [36];
  int local_8;
  undefined4 *local_6;
  
  FUN_1120_0e94(0x40,0,local_6c,unaff_SS);
  local_5e = '\x02';
  local_58 = param_1;
  local_54 = DAT_1608_913e;
  uStack_50 = DAT_1608_9142;
  local_4c = 0xe;
  local_48 = 0;
  uVar2 = 0x20;
  lVar3 = FUN_1150_0000(0,0,0,0,0x15,local_6c,unaff_SS);
  local_6 = (undefined4 *)FUN_10c8_0472(lVar3 + 0x40,uVar2);
  if (local_6 != (undefined4 *)0x0) {
    *(undefined4 *)((int)*local_6 + 0x12) = 0x4c1;
    uVar2 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar1 = (int)*local_6;
    *(int *)(iVar1 + 0x16) = (int)local_5e;
    *(int *)(iVar1 + 0x18) = (int)local_5e >> 0xf;
    uVar4 = FUN_1150_0000(0,0,0,0,1,local_6c,unaff_SS);
    uVar2 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar1 = (int)*local_6;
    *(undefined2 *)(iVar1 + 0x1a) = (int)uVar4;
    *(undefined2 *)(iVar1 + 0x1c) = (int)((ulong)uVar4 >> 0x10);
    uVar4 = *(undefined4 *)((int)*local_6 + 8);
    FUN_1410_0064((int)uVar4,(int)((ulong)uVar4 >> 0x10),(undefined4 *)local_6,
                  (int)((ulong)local_6 >> 0x10),local_2c,unaff_SS);
    FUN_1150_0000(0,0,local_2c,unaff_SS,2,local_6c,unaff_SS);
    FUN_1150_0000(0,0,local_2c,unaff_SS,4,local_6c,unaff_SS);
    FUN_11d0_15e2(local_6);
    if (local_8 == 0) {
      return local_6;
    }
  }
  if (local_6 != (undefined4 *)0x0) {
    FUN_1058_0a5e(local_6);
    local_6 = (undefined4 *)0x0;
  }
  return local_6;
}


