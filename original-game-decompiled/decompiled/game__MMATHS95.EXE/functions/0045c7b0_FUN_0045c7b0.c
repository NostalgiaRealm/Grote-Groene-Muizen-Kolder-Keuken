
/* ==== FUN_0045c7b0 @ 0045c7b0 ==== 
 * signature: ushort * __stdcall FUN_0045c7b0(short param_1, ushort * param_2, int param_3)
 * body: 0045c7b0-0045c7fa
 */

ushort * FUN_0045c7b0(short param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *extraout_EAX;
  ushort *puVar2;
  
  FUN_0041b880(0x57494e44,param_1);
  puVar1 = (undefined4 *)*extraout_EAX;
  puVar2 = FUN_0044cf80((HWND)0x0,param_2,puVar1,(byte *)((int)puVar1 + 0x12),
                        *(byte *)((int)puVar1 + 10),*(ushort *)(puVar1 + 2),param_3,
                        *(undefined1 *)(puVar1 + 3),*(undefined4 *)((int)puVar1 + 0xe));
  FUN_0044c100((int)extraout_EAX);
  return puVar2;
}


