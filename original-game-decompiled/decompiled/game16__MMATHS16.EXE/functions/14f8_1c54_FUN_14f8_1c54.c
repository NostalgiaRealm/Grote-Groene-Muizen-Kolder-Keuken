
/* ==== FUN_14f8_1c54 @ 14f8:1c54 ==== 
 * signature: undefined __cdecl16far FUN_14f8_1c54(void)
 * body: 14f8:1c54-14f8:1d2e
 */

void __cdecl16far FUN_14f8_1c54(void)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  long local_a;
  undefined4 *local_6;
  
  FUN_11d0_12d0(&local_e,unaff_SS);
  if ((local_e == 8) && (0x2a < local_a)) {
    FUN_11d0_1206(*(undefined4 *)0x86f2);
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x86f8 >> 0x10);
    iVar2 = (int)*(undefined4 *)*(undefined4 *)0x86f8;
    iVar2 = FUN_11d0_0ed2(&local_6,unaff_SS,*(undefined4 *)(iVar2 + 0x2c),
                          *(undefined2 *)(iVar2 + 0x2a),0x10,0x3b0000,*(undefined4 *)0x86f2);
    if (iVar2 != 0) {
      *(int *)0x86f0 = iVar2;
      return;
    }
    uVar3 = FUN_1158_12c8();
    *(undefined2 *)((int)*local_6 + 0x30) = uVar3;
    FUN_1290_07ce((undefined2)local_a,local_6,*(undefined4 *)0x87b4);
    FUN_11d0_0000(local_6);
    *(undefined2 *)((int)*local_6 + 0x16) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x12);
    pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x27);
    *pbVar1 = *pbVar1 | 1;
    return;
  }
  FUN_14f8_2bfa();
  return;
}


