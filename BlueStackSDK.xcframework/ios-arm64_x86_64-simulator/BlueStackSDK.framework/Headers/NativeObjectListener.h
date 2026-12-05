//
//  NativeObjectListener.h
//  BlueStackSDK
//
//  Created by Nagib Bin Azad on 25/11/26.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol NativeObjectListener <NSObject>

- (void)registerViewForInteraction:(UIView *)container
                   mediaContainer:(nullable UIView *)mediaContainer
                    iconImageView:(UIImageView *)iconImageView
                   viewController:(nullable UIViewController *)viewController
                      adClickView:(nullable UIView *)adClickView;

@end

NS_ASSUME_NONNULL_END
