//
//  NativeObjectListenerAdapter.h
//  BlueStackSDK
//
//  Created by Nagib Bin Azad on 3/12/26.
//

#import <Foundation/Foundation.h>
#import <BlueStackSDK/NativeObjectListener.h>

@protocol MediationNativeAd;

NS_ASSUME_NONNULL_BEGIN

@interface NativeObjectListenerAdapter : NSObject <NativeObjectListener>

- (instancetype)initWithMediationNativeAd:(id<MediationNativeAd>)mediationNativeAd;

@end

NS_ASSUME_NONNULL_END
